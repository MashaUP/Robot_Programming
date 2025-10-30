#pragma once
#include "world_item.h"

struct LaserScanner;

struct LaserScan{
  float* ranges;
  int   ranges_num;
  float angle_min;
  float angle_max;
  float range_min;
  float range_max;
  LaserScan(int nranges,
            float amin,
            float amax,
            float rmin,
            float rmax);
  ~LaserScan();
};

struct LaserScanner: public WorldItem {
  LaserScan& _scan;
  float _range_max_in_pixels; 
  float _range_min_in_pixels;
  
  LaserScanner(LaserScan& scan_,
               WorldItem& parent_,
               const Isometry2f pip);
  
  void timerTick(float dt) override;

};
