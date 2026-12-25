// name: DrawPathSplineDebug  // src: GUESS (confidence: low) (draws base points plus interpolated segment points into a scratch draw object, flushes, then submits)
// Draws the base points and (segments-1) interpolated points into a scratch draw object, flushes it, then submits a zeroed pair to *owner.
#include <stdint.h>
#include "global_names.h"  // global names

struct V4 {
    float v[4];
};
struct P3 {
    float x, y, z;
};

extern "C" V4 DAT_141a6fc00;
extern "C" V4 DAT_141b5c180;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1420ced98[];

extern "C" void sub_1415722e0(void* self, void* arg);
extern "C" void sub_141572340(void* self);
extern "C" void BSGeometryConstructor_AddSphere(void* self, float w, void* pts, void* color, void* desc, int n);  // 141572390
extern "C" void MovementAgentPathFollowerFlight_EvaluateBezierPoint(void* self, void* out, float t);  // 141574590
extern "C" void sub_141573600(void* self, bool b);
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930

namespace {
struct Drawer {
    char d[0xA0];
    Drawer(void* a) { sub_1415722e0(this, a); }
    ~Drawer() { sub_141572340(this); }
};
struct Arr {
    P3* data;
    char pad[8];
    unsigned size;
};
struct Pair {
    float f;
    int i;
};
}

// Draws the base point set, then the interpolated points, then flushes the draw object.
extern "C" void sub_141574930(Arr* points /* src: GUESS (medium) */, void*** owner /* src: GUESS (low) */, float w /* src: GUESS (low) */, unsigned segments /* src: GUESS (medium) */, float interpWidth /* src: GUESS (low) */) {
    Drawer draw(*owner);  // src: GUESS (medium) scratch draw object
    for (unsigned i = 0; i < points->size; ++i) {  // src: GUESS (high) loop over base points
        V4 c = kVec4_1_0_1_1;  // src: GUESS (medium) base color
        BSGeometryConstructor_AddSphere(&draw, w, &points->data[i], &c, NiMatrix3_IDENTITY, 3);
    }
    for (unsigned i = 1; i < segments; ++i) {  // src: GUESS (high) loop over interpolated points
        float step = kFloat_1_copy10 / (float)segments;  // src: GUESS (medium) interpolation step
        P3 p;  // src: GUESS (medium) interpolated point
        MovementAgentPathFollowerFlight_EvaluateBezierPoint(points, &p, (float)i * step);
        V4 c = kVec4_0_0_1_1;  // src: GUESS (medium) interpolated color
        BSGeometryConstructor_AddSphere(&draw, interpWidth, &p, &c, NiMatrix3_IDENTITY, 3);
    }
    sub_141573600(&draw, true);  // flush the draw object
    Pair z;  // src: GUESS (medium) zeroed result pair
    z.f = 0.0f;
    z.i = 0;
    NiAVObject_Update(*owner, &z);
}
