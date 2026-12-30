// name: GFxEditTextCharacter::CheckAdvanceStatus  // src: SCALEFORM_SDK (slot of a matched vtable 0.510; declared int GFxEditTextCharacter::CheckAdvanceStatus(bool))
// Reconstructed sub_140d8f7e0: flag/state query on an object; returns 1, 0, or -1 based on state bits and a2.
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d8f7e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8f7e0_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8E];
    char Flags;  // 96  src: GUESS (low) (field of GFxEditTextCharacter)
    unsigned char _pad_97[0x1];
};
static_assert(sizeof(Struct_140d8f7e0_self) == 0x98, "Struct_140d8f7e0_self layout");
}

namespace {
// Struct_140d8f7e0_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8f7e0_unk138 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f7e0_unk138) == 0x1C, "Struct_140d8f7e0_unk138 layout");
}

namespace {
// Struct_140d8f7e0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8f7e0_unk118 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8f7e0_unk118) == 0x188, "Struct_140d8f7e0_unk118 layout");
}
extern "C" unsigned char GFxMovieRoot_IsFocused(void* a, void* b);  // 140d4b5c0

extern "C" int sub_140d8f7e0(GFxEditTextCharacter* self /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    if ((*(char*)&self->stateFlags & 0xc) == 0 && ((*(char*)&self->Flags) & 0x40) == 0) {
        if ((self->textFieldFlags & 0x4000) != 0)
            goto L8a7;
        if (((Struct_140d8f7e0_unk138*)self->variableName)->length != 0)
            goto L8a7;
        {
            char* target = (char*)(*(long long (**)(void*))((((Struct_140d8f7e0_self*)self)->vtbl) + 0xa8))(self);  // src: GUESS (low)
            if ((*(char*)&self->stateFlags & 1) != 0) {
                char* subObj = ((Struct_140d8f7e0_unk118*)self->textDocView)->editorKit;  // src: GUESS (low)
                if (subObj != 0) {
                    unsigned char subFlags = subObj[0x88];  // src: GUESS (low)
                    if (((subFlags & 1) == 0 && GFxMovieRoot_IsFocused(target, self)) || (subFlags & 0x20) != 0)
                        goto L8a7;
                }
            }
        }
        goto L888;
    }
    if (flag)
        return -1;
    return 0;
L8a7:
    // Blocked state: report 1 unless the caller asked for the -1/0 variant.
    if (!flag)
        return 1;
    return 0;
L888:
    if (flag)
        return -1;
    return 0;
}
