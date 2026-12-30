// name: UIText_UninitializedCopy  // src: GUESS (confidence: medium) (loops over 0xE8-byte UI_Text elements, builds each in dst, sets vtable and SSO string fields, calls )
// Initializes an array of UI_Text objects (stride 0xE8) from [first,last) into dst; returns the advanced dst.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14013e7f0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e7f0_dst_2 {
    unsigned char _pad_0[0x98];
    unsigned char textParams[0x50];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextElement[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013e7f0_dst_2) == 0xF0, "Struct_14013e7f0_dst_2 layout");
}

namespace {
// Struct_14013e7f0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e7f0_dst {
    unsigned char _pad_0[0x58];
    unsigned char unk58;                // 58
    unsigned char _pad_59[0xF];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned char unk78;                // 78
    unsigned char _pad_79[0xF];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char _pad_98[0x40];
    unsigned long long unkD8;           // D8
};
static_assert(sizeof(Struct_14013e7f0_dst) == 0xE0, "Struct_14013e7f0_dst layout");
}

extern "C" char DAT_141b59f80[];
extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0

extern "C" char* sub_14013e7f0(char* first, char* last, Struct_14013e7f0_dst* dst, void* a4) {
    (void)&a4;
    char* i;
    for (i = first; i != last; i += 0xE8) {
        UI_element_ctor_2ddc0((char*)dst, i);
        *(void**)dst = UI_Text_vftable;
        *(uint64_t*)&dst->unk68 = 0;
        *(uint64_t*)&dst->unk70 = 0xF;
        *(uint8_t*)&dst->unk58 = 0;
        *(uint64_t*)&dst->unk88 = 0;
        *(uint64_t*)&dst->unk90 = 0xF;
        *(uint8_t*)&dst->unk78 = 0;
        GFxDrawTextManager_TextParams_ctor((char*)((Struct_14013e7f0_dst_2*)dst)->textParams);
        *(uint64_t*)&dst->unkD8 = 0;
        UI_Text_assign((char*)dst, i);
        dst = (Struct_14013e7f0_dst*)((Struct_14013e7f0_dst_2*)dst)->nextElement;
    }
    return (char*)dst;
}
