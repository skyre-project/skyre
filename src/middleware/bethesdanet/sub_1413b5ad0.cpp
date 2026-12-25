// name: bnet::LogUserEvent::GetProgress  // src: GUESS (confidence: medium) (returns float global DAT_141b5be28 if vfunc+0x30 on (this-0x120) is true, else *(float*)(this+0x44))
// sub_1413b5ad0: returns float global DAT_141b5be28 if vfunc+0x30 on (this-0x120) is true, else *(float*)(this+0x44).
#include "global_names.h"  // global names

namespace {
// Struct_1413b5ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5ad0_self {
    unsigned char _pad_0[0x44];
    float unk44;  // 44
};
static_assert(sizeof(Struct_1413b5ad0_self) == 0x48, "Struct_1413b5ad0_self layout");
}
extern "C" float DAT_141b5be28;

extern "C" float sub_1413b5ad0(Struct_1413b5ad0_self* self) {
    char* p = (char*)self - 0x120;
    if ((*(unsigned char (**)(void*))(*(char**)p + 0x30))(p))
        return kFloat_1_copy10;
    return self->unk44;
}
