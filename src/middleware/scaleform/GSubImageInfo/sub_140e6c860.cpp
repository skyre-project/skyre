// name: GSubImageInfo::GetRect  // src: SCALEFORM_SDK (GImageInfoBase::GetRect of the GFx headers, slot 5 of GSubImageInfo 141a3fd00 (slot 4 is GSubImageInfo::CreateSubImage); this build's vtable has no GetBytes / GetTexture before it)
// sub_140e6c860: the rectangle of a sub-image inside its base image.
// Virtual (slot 5 of GSubImageInfo, vtable 141a3fd00 = slot 44 counted from 141a3fbc8); reached when Scaleform draws
// part of an image (sub-images of image atlases / bitmap fills in menus).
#include <stddef.h>
#include "types/GSubImageInfo.h"

namespace {
// RectI: GRect<SInt>; src: SHAPE (member names SCALEFORM_SDK)
struct RectI {
    int left, top, right, bottom;
};
// SubImageRect: GSubImageInfo's Rect after pBaseImage (0x18); src: SHAPE (name SCALEFORM_SDK)
struct SubImageRect {
    unsigned char imageInfo[0x18];      // 00  GImageInfoBase part
    const void* pBaseImage;             // 18
    RectI Rect;                         // 20
};
static_assert(offsetof(SubImageRect, Rect) == 0x20, "SubImageRect layout");
}  // namespace

// GRect<SInt> is returned through a hidden result pointer
extern "C" RectI* sub_140e6c860(const GSubImageInfo* self, RectI* result) {
    *result = reinterpret_cast<const SubImageRect*>(self)->Rect;
    return result;
}
