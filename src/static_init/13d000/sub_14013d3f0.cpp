// name: CopyConstructUITextRange  // src: GUESS (confidence: medium) (loops over 0xE8-stride records, builds each in dst, calls TextStyle ctor on dst+0x98)
// Loop-constructs UI_Text records (stride 0xE8) from [src,end) into dst, returning the last call result.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14013d3f0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013d3f0_dst_2 {
    unsigned char _pad_0[0x98];
    unsigned char textParams[0x50];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextElement[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013d3f0_dst_2) == 0xF0, "Struct_14013d3f0_dst_2 layout");
}

namespace {
// Struct_14013d3f0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013d3f0_dst {
    unsigned char _pad_0[0x68];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0x10];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char _pad_98[0x40];
    unsigned long long unkD8;           // D8
};
static_assert(sizeof(Struct_14013d3f0_dst) == 0xE0, "Struct_14013d3f0_dst layout");
}

extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0
extern "C" char DAT_141b59f80[];

extern "C" __int64 sub_14013d3f0(char* a1, char* src, char* end, Struct_14013d3f0_dst* dst) {
    __int64 result = 0;
    for (char* i = src; i != end; i += 0xE8) {
        UI_element_ctor_2ddc0((char*)dst, i);
        *(char**)dst = UI_Text_vftable;
        dst->unk68 = 0;
        dst->unk70 = 0xf;
        ((char*)dst)[0x58] = 0;
        dst->unk88 = 0;
        dst->unk90 = 0xf;
        ((char*)dst)[0x78] = 0;
        GFxDrawTextManager_TextParams_ctor((char*)((Struct_14013d3f0_dst_2*)dst)->textParams);
        dst->unkD8 = 0;
        result = (__int64)UI_Text_assign((char*)dst, i);
        dst = (Struct_14013d3f0_dst*)((Struct_14013d3f0_dst_2*)dst)->nextElement;
    }
    return result;
}
