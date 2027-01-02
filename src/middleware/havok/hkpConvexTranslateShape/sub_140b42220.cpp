// name: hkpConvexTranslateShape::getCentreImpl  // src: HAVOK_SDK (vtable slot 0x11 of hkpConvexTranslateShape, declared by hkpConvexShape: void getCentreImpl(void* centreOut))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConvexTranslateShape.h"
#include <intrin.h>
#include "types/hkpConvexShape.h"

extern "C" long long sub_140b42220(hkpConvexTranslateShape* self, __m128* centreOut /* src: GUESS (high) */) {
    hkpConvexShape* child = (hkpConvexShape*)self->childShape.childShape;
    long long result = ((long long (*)(hkpConvexShape*))(*(const hkpConvexShape_vtbl**)child)->getCentreImpl)(child);
    *centreOut = _mm_add_ps((*(__m128*)&self->translation.x), *centreOut);
    return result;
}
