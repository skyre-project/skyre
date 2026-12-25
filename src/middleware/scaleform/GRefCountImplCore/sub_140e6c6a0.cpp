// name: GImageInfoBase::CreateSubImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.955; declared GImageInfoBase * GImageInfoBase::CreateSubImage(GRect<int> const &,GMemoryHeap *))
// Makes an image that is a rectangle of this one.
#include "types/GImageInfoBase.h"
#include "gfx_object.h"

namespace {
struct IntRect {
    int left;                           // 00
    int top;                            // 04
    int right;                          // 08
    int bottom;                         // 0C
};
constexpr size_t kSubImageInfoSize = 0x30;
}  // namespace

extern "C" GImageInfoBase* GSubImageInfo_ctor(void* memory, GImageInfoBase* image, const IntRect* area);  // 140e6c2e0: a GSubImageInfo

extern "C" GImageInfoBase* sub_140e6c6a0(GImageInfoBase* self, const IntRect* area, GMemoryHeap* heap) {
    void* memory = gfx::AllocateIn(heap, kSubImageInfoSize);
    if (!memory)
        return nullptr;
    const IntRect areaCopy = *area;
    return GSubImageInfo_ctor(memory, self, &areaCopy);
}
