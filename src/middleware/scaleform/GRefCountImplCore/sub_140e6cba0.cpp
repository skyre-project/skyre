// name: GImageInfo::Recreate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.950; declared bool GImageInfo::Recreate(GRenderer *))
#include "types/GImageInfo__GTexture__ChangeHandler.h"
#include <windows.h>

namespace {
// Struct_140e6cba0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6cba0_v2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6cba0_v2) == 0x18, "Struct_140e6cba0_v2 layout");
}
extern "C" bool sub_140e6cba0(GImageInfo__GTexture__ChangeHandler* self) {
    char* unk08 = (char*)self->texture;
    if (unk08) {
        Struct_140e6cba0_v2* unk18 = (Struct_140e6cba0_v2*)self->unk18;
        if (unk18) {
            if ((*(bool (**)(void*, void*, unsigned int))(*(char**)unk08 + 0x8))(unk08, &unk18->unk10, self->unk10))
                return true;
        }
    }
    return false;
}
