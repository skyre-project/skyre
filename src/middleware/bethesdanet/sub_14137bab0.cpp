// name: bnet::Messages::NewListResponse  // src: GUESS (confidence: medium) (allocates 0x32B0 bytes and constructs an empty list with two messages of room)
#include "global_names.h"  // global names

namespace {
// Struct_14137bab0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137bab0_p {
    unsigned long long firstBegin;           // 00  src: GUESS (low)
    unsigned long long firstEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3F];
    unsigned long long secondBegin;           // 60  src: GUESS (low)
    unsigned long long secondEnd;           // 68  src: GUESS (low)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x2F];
    unsigned int unkB0;  // B0
    unsigned char _pad_B4[0x4];
    unsigned long long thirdBegin;           // B8  src: GUESS (low)
    unsigned long long thirdEnd;           // C0  src: GUESS (low)
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned char unkD8;                // D8
    unsigned char _pad_D9[0xF];
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned char _pad_100[0x8];
    unsigned long long unk108;          // 108
    unsigned long long messages;          // 110  src: GUESS (medium)
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
};
static_assert(sizeof(Struct_14137bab0_p) == 0x130, "Struct_14137bab0_p layout");
}
extern "C" void bnet_FixedVector_bnet_Messages_Message_resize(void* p, void*);  // 14137eb50
extern "C" char DAT_143356368[];

extern "C" void* sub_14137bab0() {
    Struct_14137bab0_p* p;
    try {
        p = (Struct_14137bab0_p*)(*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x32B0);
        p->firstBegin = 0;
        p->firstEnd = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        p->firstEnd = p->firstBegin;
        p->secondBegin = 0;
        p->secondEnd = 0;
        p->unk70 = 0;
        p->unk78 = 0;
        p->unk80 = 0;
        p->secondEnd = p->secondBegin;
        p->unkB0 = 0x11;
        p->thirdBegin = 0;
        p->thirdEnd = 0;
        p->unkC8 = 0;
        p->unkD0 = 0;
        p->unkD8 = 0;
        p->thirdEnd = p->thirdBegin;
        p->unkE8 = 0;
        p->unkF0 = 0;
        p->unkF8 = 0;
        p->unk108 = 0;
        p->messages = 0;
        p->unk118 = 0;
        p->unk120 = 0;
        p->unk128 = 0;
        bnet_FixedVector_bnet_Messages_Message_resize(&p->messages, 0);
    } catch (...) {
        throw;
    }
    return p;
}
