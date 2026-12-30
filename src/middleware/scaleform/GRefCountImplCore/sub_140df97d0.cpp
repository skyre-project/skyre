// name: GFxLoadStates::SetRelativePathForDataDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.816; declared void GFxLoadStates::SetRelativePathForDataDef(GFxMovieDataDef *))
// sub_140df97d0: calls sub_140cfd440 with a masked string pointer, then tests sub_140df2d50 and tail-calls sub_140cfe280 on failure.
#include "types/GFxLoadStates.h"
#include "types/GVClass_141a2ddb8.h"

namespace {
// Struct_140df97d0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df97d0_unk40 {
    unsigned char _pad_0[0x48];
    unsigned long long fileUrl;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140df97d0_unk40) == 0x50, "Struct_140df97d0_unk40 layout");
}
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" bool StripFilenameFromPath(void* self);  // 140df2d50

extern "C" void sub_140df97d0(GFxLoadStates* self, GVClass_141a2ddb8* pdef) {
    unsigned long long* relativePath = (unsigned long long*)&self->RelativePath;
    BSFixedString_Set(relativePath, (const char*)((((Struct_140df97d0_unk40*)pdef->loadTaskData)->fileUrl & 0xFFFFFFFFFFFFFFFCULL) + 0xC));
    bool result = StripFilenameFromPath(relativePath);
    if (!result)
        return GString_Clear(relativePath);
    return;
}
