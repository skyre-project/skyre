// name: hkpConvexTranslateShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpConvexTranslateShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertexOut))
// sub_140b42180: call vfunc[0x70] on this->+0x30, then *vertexOut = this->+0x40 + *vertexOut (ps add).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpShape.h"
#include "types/hkpConvexTranslateShape.h"
#include <intrin.h>

extern "C" __int64 sub_140b42180(hkpConvexTranslateShape* shape /* src: GUESS (high) */, __int64 a2, __m128* vertexOut /* src: GUESS (high) */) {
    hkpShape* obj = shape->childShape.childShape;
    __int64 result = (*(__int64 (**)(void*))(*(char**)obj + 0x70))(obj);
    *vertexOut = _mm_add_ps((*(__m128*)&shape->translation.x), *vertexOut);
    return result;
}
