// name: GFxCharacter::OnEventUnload  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.677, 1 matched callees agree; declared void GFxCharacter::OnEventUnload(void))
// sub_140d36420: update flags word at +0x96; conditional virtual/helper calls; set bit 0x10.
#include "types/GFxCharacter.h"
#include <windows.h>

namespace {
// Struct_140d36420_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36420_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned short unk96;  // 96
};
static_assert(sizeof(Struct_140d36420_a1) == 0x98, "Struct_140d36420_a1 layout");
}

extern "C" char GFxMovieRoot_RemoveTopmostLevelCharacter(void* a, void* b);  // 140d4ffc0

extern "C" char sub_140d36420(GFxCharacter* a1) {
    unsigned short v = a1->Flags | 0x100;
    char result = (unsigned char)v >> 1;
    a1->Flags = v;
    if (v & 2) {
        void* r = ((void* (*)(GFxCharacter*))a1->vtbl->Unk_15)(a1);
        result = GFxMovieRoot_RemoveTopmostLevelCharacter(r, a1);
        v = a1->Flags;
    }
    if ((v & 0x10) == 0) {
        struct {
            long long q;
            unsigned int d;
            unsigned short w;
        } tmp;
        tmp.q = 4;
        tmp.d = 0xFF000000u;
        tmp.w = 0;
        result = (char)((char* (*)(GFxCharacter*, void*))a1->vtbl->Unk_20)(a1, &tmp);
        a1->Flags |= 0x10;
    }
    return result;
}
