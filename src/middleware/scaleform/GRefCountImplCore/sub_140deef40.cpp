// name: GArrayData<GFxScale9GridInfo::ImgAdjust, GAllocatorGH<GFxScale9GridInfo::ImgAdjust, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.780, 1 matched callees agree; declared void GArrayData<GFxScale9GridInfo::ImgAdjust,GAllocatorGH<GFxScale9GridInfo::ImgAdjust,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Changes the number of items. New ones have a rectangle that contains nothing and a matrix that changes nothing.
#include "gfx_array.h"

namespace {
constexpr float kHuge = 1e30f;

struct ImageAdjust {  // GFxScale9GridInfo::ImgAdjust
    float left, top, right, bottom;     // 00
    float matrix[6];                    // 10
};
static_assert(sizeof(ImageAdjust) == 0x28, "GFxScale9GridInfo::ImgAdjust layout");
}  // namespace

extern "C" void GArrayDataBase_Reserve_eeea0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140deeea0: Reserve
extern "C" void GFxMatrix2D_SetIdentity(float* matrix);  // 140d03aa0: GMatrix2D::SetIdentity

extern "C" void sub_140deef40(gfx::ArrayData* self, size_t size) {
    gfx::ResizeArrayAndConstruct<ImageAdjust>(self, self, size, GArrayDataBase_Reserve_eeea0, [](ImageAdjust* item) {
        item->left = kHuge;
        item->top = kHuge;
        item->right = -kHuge;
        item->bottom = -kHuge;
        GFxMatrix2D_SetIdentity(item->matrix);
    });
}
