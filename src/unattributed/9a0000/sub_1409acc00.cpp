// name: JournalMenu_StoreSelectedIndexArg  // src: GUESS (confidence: low) (GFx callback copies args[0].number into a global int; sole caller is JournalMenu::Accept)
// sub_1409acc00: GFx callback: when the call has arguments (count at +0x30), store (int)args[0].number in DAT_143258ec0.
// Retail (0x17 bytes): cmp dword [rcx+0x30],0; jbe ret; mov rax,[rcx+0x28]; cvttsd2si rcx,[rax+0x10];
// mov [DAT_143258ec0],ecx; ret (64-bit truncating convert, low dword stored; rax left = the args pointer).
#include "global_names.h"  // global names

namespace {
// Struct_1409acc00_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409acc00_args {
    unsigned char _pad_0[0x10];
    double number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409acc00_args) == 0x18, "Struct_1409acc00_args layout");
}

namespace {
// Struct_1409acc00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409acc00_self {
    unsigned char _pad_0[0x28];
    void* args;                        // 28  src: GUESS (medium)
    unsigned int argCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409acc00_self) == 0x38, "Struct_1409acc00_self layout");
}
extern "C" char DAT_143258ec0[];

extern "C" void sub_1409acc00(Struct_1409acc00_self* self /* src: GUESS (low) */) {
    // Only read the first argument when the argument count is non-zero.
    if (self->argCount != 0) {
        Struct_1409acc00_args* args = (Struct_1409acc00_args*)self->args;  // src: GUESS (medium)
        *(int*)g_JournalMenu_ProcessMessage_int = (int)(long long)args->number;
    }
}
