// name: ApplySpringDampedPairStep  // src: GUESS (confidence: low) (two coupled position/velocity pairs corrected by a scaled offset term; no callers or strings to pin )
// Moves two points by the same amount so that the point halfway between them comes to lie on the target.
namespace {
struct Point {
    float x;    // 00
    float y;    // 04
};
}

extern "C" void sub_140119e00(Point* ends, float targetX, float targetY) {
    const float offsetY = targetY - (ends[0].y + ends[1].y) * 0.5f;
    const float offsetX = targetX - (ends[0].x + ends[1].x) * 0.5f;
    ends[1].y += offsetY;
    ends[0].y += offsetY;
    ends[1].x += offsetX;
    ends[0].x += offsetX;
}
