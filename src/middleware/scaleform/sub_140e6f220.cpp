// name: GListAllocBase<GFxFontCacheManagerImpl::VectorGlyphShape, 127, GAllocatorLH<GFxFontCacheManagerImpl::VectorGlyphShape, 196> >::Free  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.969; declared void GListAllocBase<GFxFontCacheManagerImpl::VectorGlyphShape,127,GAllocatorLH<GFxFontCacheManagerImpl::VectorGlyphShape,196> >::Free(GFxFontCacheManagerImpl::VectorGlyphShape *))
// Pushes node a2 onto the list head at a1+0x18 after releasing its payload at a2[4].
#include "types/GFxShapeNoStyles.h"
#include "types/GFxFontCacheManagerImpl__VectorGlyphShape.h"
#include <windows.h>

namespace {
// Struct_140e6f220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f220_a1 {
    unsigned char _pad_0[0x18];
    void* freeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6f220_a1) == 0x20, "Struct_140e6f220_a1 layout");
}

namespace {
// Struct_140e6f220_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6f220_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140e6f220_a2) == 0x28, "Struct_140e6f220_a2 layout");
}
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void* sub_140e6f220(Struct_140e6f220_a1* self, GFxFontCacheManagerImpl__VectorGlyphShape* element) {
    GFxShapeNoStyles* shape = element->pShape;
    if (shape)
        GFxResource_Release_2b2b0(shape);
    void* result = self->freeHead;
    (*(void**)element) = result;
    self->freeHead = element;
    return result;
}
