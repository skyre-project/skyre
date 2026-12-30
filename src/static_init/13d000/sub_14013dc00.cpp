#include "global_names.h"
// name: UI_Text_CopyConstructRange  // src: GUESS (confidence: medium) (loops over 0xE8-byte records, placement-initialises each dest with vtable, SSO string fields and Tex)

namespace {
// Struct_14013dc00_rbx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013dc00_rbx_2 {
    unsigned char _pad_0[0x98];
    unsigned char textParams[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013dc00_rbx_2) == 0xA0, "Struct_14013dc00_rbx_2 layout");
}

namespace {
// Struct_14013dc00_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14013dc00_rbx {
    unsigned char _pad_0[0x58];
    unsigned char unk58;                // 58
    unsigned char _pad_59[0xF];
    long long unk68;                    // 68
    long long unk70;                    // 70
    unsigned char unk78;                // 78
    unsigned char _pad_79[0xF];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char _pad_98[0x40];
    long long unkD8;                    // D8
    unsigned char _pad_E0[0x8];
};
static_assert(sizeof(Struct_14013dc00_rbx) == 0xE8, "Struct_14013dc00_rbx layout");
}
extern "C" void* UI_element_ctor_2ddc0(char* self, const char* src);  // 14012ddc0
extern "C" char* GFxDrawTextManager_TextParams_ctor(char* self);  // 141180760
extern "C" void* UI_Text_assign(char* self, char* other);  // 1415f44e0
extern "C" char DAT_141b59f80[];

// Copies/initialises a range of 0xE8-byte UI_Text records from srcBegin..a2 into dstBegin; returns the advanced dest.
extern "C" char* sub_14013dc00(char* srcBegin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */) {
    char* i = srcBegin;
    Struct_14013dc00_rbx* rbx = (Struct_14013dc00_rbx*)dstBegin;
    for (; i != srcEnd; i += 0xE8) {
        UI_element_ctor_2ddc0((char*)rbx, i);
        *(void**)rbx = UI_Text_vftable;
        rbx->unk68 = 0;
        rbx->unk70 = 0xF;
        rbx->unk58 = 0;
        rbx->unk88 = 0;
        rbx->unk90 = 0xF;
        rbx->unk78 = 0;
        GFxDrawTextManager_TextParams_ctor((char*)((Struct_14013dc00_rbx_2*)rbx)->textParams);
        rbx->unkD8 = 0;
        UI_Text_assign((char*)rbx, i);
        ++rbx;
    }
    return (char*)rbx;
}
