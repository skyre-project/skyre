// name: hkpConvexTranslateShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpConvexTranslateShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertexOut))
// sub_140b42180: call vfunc[0x70] on this->+0x30, then *a3 = this->+0x40 + *a3 (ps add).
#include "types/hkpShape.h"
#include "types/hkpConvexTranslateShape.h"
#include <intrin.h>

extern "C" __int64 sub_140b42180(hkpConvexTranslateShape* a1, __int64 a2, __m128* a3) {
    hkpShape* obj = a1->childShape.childShape;
    __int64 result = (*(__int64 (**)(void*))(*(char**)obj + 0x70))(obj);
    *a3 = _mm_add_ps((*(__m128*)&a1->translation.x), *a3);
    return result;
}
