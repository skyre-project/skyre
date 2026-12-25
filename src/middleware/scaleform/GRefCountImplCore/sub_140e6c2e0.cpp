// name: GSubImageInfo::GSubImageInfo  // src: GUESS (confidence: high) (both callers, GSubImageInfo::CreateSubImage among them, allocate 0x30 bytes and pass them here; class and member names src: SCALEFORM_SDK)
// sub_140e6c2e0: Makes, in `memory`, an image that is a part of another image: keeps a reference to the whole image and the rectangle of the part.
#include "types/GImageInfoBase.h"
#include "types/GSubImageInfo.h"

namespace {
struct IntRect {  // GRect<int>  // src: SCALEFORM_SDK
    int left;                           // 00
    int top;                            // 04
    int right;                          // 08
    int bottom;                         // 0C
};
static_assert(sizeof(IntRect) == 0x10, "GRect layout");

// Struct_140e6c2e0_image: the whole image as far as this function uses it; src: SHAPE (RefCount: src: SCALEFORM_SDK, GRefCountImplCore)
struct Struct_140e6c2e0_image {
    void* __vftable;                    // 00
    int RefCount;                       // 08
};
static_assert(sizeof(Struct_140e6c2e0_image) == 0x10, "Struct_140e6c2e0_image layout");
}  // namespace

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a3fd00[];  // GSubImageInfo
extern "C" char vtbl_141a3fd40[];  // GSubImageInfo, its second base

extern "C" GSubImageInfo* sub_140e6c2e0(GSubImageInfo* memory /* src: GUESS (high) */, Struct_140e6c2e0_image* image /* src: GUESS (high) */,
                                        const IntRect* rect /* src: GUESS (high) */) {
    GSubImageInfo* self = memory;
    self->__vftable = vtbl_1418ef390;  // the base class first
    self->__vftable = vtbl_141a3fd00;
    self->__vftable_10 = vtbl_141a3fd40;
    self->RefCount = 1;
    if (image)
        ++image->RefCount;
    self->pBaseImage = (GImageInfoBase*)image;
    *(IntRect*)self->Rect = *rect;
    return self;
}
