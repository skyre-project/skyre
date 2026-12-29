// name: hkpConvexVerticesConnectivityUtil::ensureConnectivity  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 1.000))
// sub_1410eed80: if a1->[0x88] is null, acquire via sub_1410eedf0 and hand it to sub_140c3b920/sub_140aa2770; returns 0 on success, 1 if acquire failed.
#include "types/hkpConvexVerticesShape.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpConvexVerticesConnectivityUtil_findConnectivity(void* self);  // 1410eedf0
extern "C" void hkpConvexVerticesShape_setConnectivity(hkpConvexVerticesShape* self, void* p, bool b);  // 140c3b920

extern "C" int sub_1410eed80(hkpConvexVerticesShape* shape /* src: GUESS (medium) */) {
    if (shape->connectivity)
        return 0;
    void* v = hkpConvexVerticesConnectivityUtil_findConnectivity(shape);
    if (!v)
        return 1;
    hkpConvexVerticesShape_setConnectivity(shape, v, true);
    hkReferencedObject_RemoveReference((RefObj*)v);
    return 0;
}
