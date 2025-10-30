#include "laser_scanner.h"

int main(int argc, char** argv) {
  if (argc<2)
    return -1;

  Grid g;
  g.loadFromImage(argv[1]);

  cv::Mat canvas=g.toCvMat();
  
  GridMapping mapping(g, 10 /* pixel per meter*/);
  WorldItem simulator(mapping);
  LaserScan scan(180, -M_PI/2, M_PI/2, 0.01, 1000);
  cerr << "scan : " << &scan << endl;
  LaserScanner scanner(scan, simulator, Isometry2f(0,0,0));
  
  while (1) {
    cv::imshow("image", canvas);
    simulator.timerTick(0.1);
    cout << endl;
    for (int i=0; i<scan.ranges_num; ++i) {
      cout << scan.ranges[i] << " ";
    }

    cout<< endl;

    /*
    cv::line(canvas,
             cv::Point(origin.y(), origin.x()),
             cv::Point(hit.y(), hit.x()),
             cv::Scalar(127), 1);
    cerr << "hit: " << hit
         << " hit_w" << mapping.grid2world(Vector2i(hit.x(), hit.y()))
         << " hit_p" << mapping.world2grid(mapping.grid2world(Vector2i(hit.x(), hit.y()))) << endl;
    */         
    cv::waitKey();
    //alpha+=alpha_inc;
  }
    
}
