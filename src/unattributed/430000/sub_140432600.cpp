// name: Subsystem_Shutdown  // src: GUESS (confidence: low) (calls a cleanup on this+0x18 then nulls a global singleton pointer)
// sub_140432600: calls sub_140435e90(this+0x18) then clears DAT_14219e5e0.
#include "global_names.h"  // global names

namespace {
// Struct_140432600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140432600_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140432600_self) == 0x20, "Struct_140432600_self layout");
}
extern "C" void sub_140435e90(char* a);
extern "C" void* DAT_14219e5e0;

extern "C" void sub_140432600(Struct_140432600_self* self /* src: GUESS (medium) */) {
    sub_140435e90((char*)&self->unk18);
    BSFaceGenManager_pInstance = 0;
}
