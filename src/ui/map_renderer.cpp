// 3D map rendering on operator tablet and command monitor
// Progressive display: contours -> draft -> detailed

class MapRenderer {
public:
    void renderContours() {}    // displayed instantly
    void renderDraftMap() {}    // displayed within 10 sec
    void renderDetailedMap() {} // displayed within 180 sec
    void streamToMonitor() {}   // FR-6: broadcast to command monitor
};
