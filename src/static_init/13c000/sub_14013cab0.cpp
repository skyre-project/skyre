#include "global_names.h"
// name: ConstructUITextRange  // src: GUESS (confidence: medium) (loops over 0xE8-byte records, constructs each with TextStyle::TextStyle at +0x98, copies from source)
// sub_14013cab0: loop constructing 0xE8-byte UI_Text records from [a2,a3) into a4 (EH-framed).

namespace {
// Struct_14013cab0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013cab0_out_2 {
    unsigned char _pad_0[0x98];
    unsigned char textParams[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013cab0_out_2) == 0xA0, "Struct_14013cab0_out_2 layout");
}

namespace {
// Struct_14013cab0_out: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14013cab0_out {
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
    unsigned char _pad_E0[0x8];
};
static_assert(sizeof(Struct_14013cab0_out) == 0xE8, "Struct_14013cab0_out layout");
}
extern "C" char DAT_141b59f80[];
extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0

namespace {
struct UiTextScope {
    char* out;
    char* end;
    ~UiTextScope() {}
};
}

extern "C" __int64 sub_14013cab0(__int64 allocator /* src: GUESS (medium) */, char* begin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */) {
    UiTextScope g;
    g.out = dstBegin;
    g.end = srcEnd;
    __int64 result;
    Struct_14013cab0_out* out = (Struct_14013cab0_out*)dstBegin;
    (void)allocator;
    for (char* i = begin; i != srcEnd; i += 0xE8) {
        UI_element_ctor_2ddc0((char*)out, i);
        *(void**)out = UI_Text_vftable;
        out->unk68 = 0;
        out->unk70 = 0xF;
        out->unk58 = 0;
        out->unk88 = 0;
        out->unk90 = 0xF;
        out->unk78 = 0;
        GFxDrawTextManager_TextParams_ctor((char*)((Struct_14013cab0_out_2*)out)->textParams);
        out->unkD8 = 0;
        result = (__int64)UI_Text_assign((char*)out, i);
        ++out;
    }
    return result;
}
