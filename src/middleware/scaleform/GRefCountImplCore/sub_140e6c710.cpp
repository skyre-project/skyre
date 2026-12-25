// name: GSubImageInfo::CreateSubImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764; declared GImageInfoBase * GSubImageInfo::CreateSubImage(GRect<int> const &,GMemoryHeap *))
// Makes an image of a part of this part of an image.
#include "types/GImageInfoBase.h"
#include "types/GSubImageInfo.h"
#include "gfx_object.h"

namespace {
struct IntRect {  // GRect<int>
    int left;                           // 00
    int top;                            // 04
    int right;                          // 08
    int bottom;                         // 0C
};
static_assert(sizeof(IntRect) == 0x10, "GRect layout");
constexpr size_t kSizeOfSubImageInfo = 0x30;
}  // namespace

extern "C" GImageInfoBase* GSubImageInfo_ctor(void* memory, GSubImageInfo* image, const IntRect* rect);  // 140e6c2e0: GSubImageInfo's constructor

extern "C" GImageInfoBase* sub_140e6c710(GSubImageInfo* self, const IntRect* part, GMemoryHeap* heap) {
    const auto* ownRect = (const IntRect*)&self->Rect;
    // Only the upper left corner is moved; the size has been put where the lower right corner would be.
    const IntRect rect = {ownRect->left + part->left, ownRect->top + part->top, part->right, part->bottom};
    void* memory = gfx::AllocateIn(heap, kSizeOfSubImageInfo);
    return memory ? GSubImageInfo_ctor(memory, self, &rect) : nullptr;
}
