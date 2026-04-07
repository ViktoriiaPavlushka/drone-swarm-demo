// Progressive 3D map builder (FR-3)
// First contours appear instantly (<1 sec)
// Full draft map within 10 sec
// Detailed map within 180 sec

class MapBuilder {
public:
    void processPointCloud(double* points, int count) {
        buildContours(points, count);    // instant
        buildDraftMap(points, count);     // <10 sec
    }

    void refineMap(double* points, int count) {
        buildDetailedMap(points, count);  // <180 sec
    }

private:
    void buildContours(double* pts, int n) {}
    void buildDraftMap(double* pts, int n) {}
    void buildDetailedMap(double* pts, int n) {}
};
