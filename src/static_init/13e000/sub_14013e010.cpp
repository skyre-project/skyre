#include "global_names.h"
// name: UI_Text_UninitializedCopy  // src: GUESS (confidence: medium) (loops over a source range copy-constructing 0xE8-byte UI_Text objects into dst, like std::uninitiali)

namespace {
// Struct_14013e010_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e010_dst_2 {
    unsigned char _pad_0[0x98];
    unsigned char textParams[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013e010_dst_2) == 0xA0, "Struct_14013e010_dst_2 layout");
}

namespace {
// Struct_14013e010_dst: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, passed to methods of UI_Text, field names from there)
struct Struct_14013e010_dst {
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
    unsigned long long debugText;           // D8
    unsigned char _pad_E0[0x8];
};
static_assert(sizeof(Struct_14013e010_dst) == 0xE8, "Struct_14013e010_dst layout");
}
extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0
extern "C" char DAT_141b59f80[];

// Builds an array of UI_Text objects from [first,last) into dst; returns the end of the constructed range.
extern "C" char* sub_14013e010(char* first, char* last, Struct_14013e010_dst* dst) {
    char* i = first;
    for (; i != last; i += 0xE8) {
        UI_element_ctor_2ddc0((char*)dst, i);
        *(void**)dst = UI_Text_vftable;
        dst->unk68 = 0;
        dst->unk70 = 0xF;
        dst->unk58 = 0;
        dst->unk88 = 0;
        dst->unk90 = 0xF;
        dst->unk78 = 0;
        GFxDrawTextManager_TextParams_ctor((char*)((Struct_14013e010_dst_2*)dst)->textParams);
        dst->debugText = 0;
        UI_Text_assign((char*)dst, i);
        ++dst;
    }
    return (char*)dst;
}
