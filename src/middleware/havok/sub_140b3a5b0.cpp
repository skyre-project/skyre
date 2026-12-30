// name: hkpPlaneShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpPlaneShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// sub_140b3a5b0: vtable query into a local temp; if flagged, call sub_140aa7140 and dispatch through a4's vtable.
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpPlaneShape.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>

extern "C" void hkMatrix3_TransformVector(void* a, void* b, void* c);  // 140aa7140

namespace {
struct Tmp {
    __m128 v9;
    float v10;
    char v11[8];
    char pad0[4];
    unsigned v12;
    char pad1[0x1C];
    unsigned v13;
};
}

extern "C" __int64 sub_140b3a5b0(hkpPlaneShape* shape /* src: GUESS (medium) */, hkpShapeRayCastInput* rayIn /* src: LE_MAP */, hkpCdBody* body /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    Tmp t;
    char* flag = (char*)&shape;
    t.v10 = collector->earlyOutHitFraction;
    *(unsigned long long*)t.v11 = 0xFFFFFFFFFFFFFFFFULL;
    t.v13 = 0;
    t.v12 = 0xFFFFFFFFu;
    __int64 result = ((__int64 (*)(void*, char*, void*, void*))(*(hkpPlaneShape_vtbl**)shape)->castRayImpl)(shape, flag, rayIn, &t.v9);
    if (*flag) {
        hkMatrix3_TransformVector(&t.v9, body->motion, &t.v9);
        return ((__int64 (*)(void*, void*, void*))(*(hkpRayHitCollector_vtbl**)collector)->addRayHit)(collector, body, &t.v9);
    }
    return result;
}
