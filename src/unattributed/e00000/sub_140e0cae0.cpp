// name: SetTabIndex  // src: GUESS (confidence: low) (tail-call passes the "SetTabIndex unused" string, so this is an unused stub that logs that name)
// sub_140e0cae0: calls sub_140d4faa0(self) twice, then tail-calls sub_140d2b8b0(self+0x20, "SetTabIndex (unused)").
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0cae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0cae0_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e0cae0_self) == 0x28, "Struct_140e0cae0_self layout");
}

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0
extern "C" char DAT_141a3d1b0[];

extern "C" void sub_140e0cae0(Struct_140e0cae0_self* self /* src: GUESS (low) */) {
    // sub_140d4faa0 is GFxStream::ReadU16; its two results are discarded here.
    GFxLoadProcess_ReadU16(self);
    GFxLoadProcess_ReadU16(self);
    GFxLogBase_LogParse_2b8b0(&self->unk20, str_SetTabIndexUnused);
}
