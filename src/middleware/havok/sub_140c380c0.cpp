// name: hkGeometryUtility_ComputePointsMassProperties  // src: GUESS (confidence: low) (packs the points, count and stride into a record, calls the installed function with it and scales the result to the mass)
// sub_140c380c0: validate float/count, pack {ptr,a3,a2} record, call fn-ptr global, then sub_140c363e0.
extern "C" void sub_140c363e0(void* self, float newScale);
extern "C" void (*DAT_1420c7958)(void*, float, void*);

namespace {
struct Rec {
    void* p;
    int n;
    int m;
};
}

extern "C" int sub_140c380c0(void* pointBuf /* src: GUESS (low) */, int a2, int numPoints /* src: GUESS (medium) */, float value /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    Rec v;
    if (!(value > 0.0f) || numPoints < 1)
        return 1;
    v.n = numPoints;
    v.p = pointBuf;
    v.m = a2;
    DAT_1420c7958(&v, 0.0f, object);
    sub_140c363e0(object, value);
    return 0;
}
