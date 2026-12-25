// name: bnet::Mods::NewUploadStatusResponse  // src: GUESS (confidence: medium) (allocates 0x398 bytes, clears them and sets up the embedded block)
// sub_14135c0e0: allocate and initialize 0x398-byte object
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135c0e0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135c0e0_p_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135c0e0_p_2) == 0x8, "Struct_14135c0e0_p_2 layout");
}

namespace {
// Struct_14135c0e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135c0e0_p {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0xFF];          // 21  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x60];         // 120  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x60];         // 180  src: SHAPE (embedded object: address only)
    unsigned char unk1E0[0x60];         // 1E0  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x40];         // 240  src: SHAPE (embedded object: address only)
    unsigned long long unk280;          // 280
    unsigned long long unk288;          // 288
    unsigned long long unk290;          // 290
    unsigned long long unk298;          // 298
    unsigned char _pad_2A0[0x50];
    unsigned char unk2F0[0x48];         // 2F0  src: SHAPE (embedded object: address only)
    unsigned char unk338[0x48];         // 338  src: SHAPE (embedded object: address only)
    unsigned long long unk380;          // 380
    unsigned long long unk388;          // 388
    unsigned long long unk390;          // 390
};
static_assert(sizeof(Struct_14135c0e0_p) == 0x398, "Struct_14135c0e0_p layout");
}

extern "C" void* (*DAT_143356368)(size_t);

namespace {
__forceinline void InitBlock(char* base) {
    *(uint64_t*)(base + 0x00) = 0;
    *(uint64_t*)(base + 0x08) = 0;
    *(uint64_t*)(base + 0x10) = 0;
    *(uint64_t*)(base + 0x18) = 0;
    *(uint8_t*)(base + 0x20) = 0;
    _ReadWriteBarrier();
    *(uint64_t*)(base + 0x08) = *(volatile uint64_t*)(base + 0x00);
}
}

extern "C" void* sub_14135c0e0() {
    Struct_14135c0e0_p* p = (Struct_14135c0e0_p*)g_bnet_ModDetails_dtor_pItem(0x398);
    memset(&p->unk21, 0, 0x377);
    _ReadWriteBarrier();

    InitBlock((char*)((Struct_14135c0e0_p_2*)p)->unk00);
    InitBlock((char*)&p->unk120);
    InitBlock((char*)&p->unk180);
    InitBlock((char*)&p->unk1E0);
    InitBlock((char*)&p->unk240);

    p->unk280 = 0;
    p->unk288 = 0;
    p->unk290 = 0;
    p->unk298 = 0;

    InitBlock((char*)&p->unk2F0);
    InitBlock((char*)&p->unk338);

    p->unk380 = 0;
    p->unk388 = 0;
    p->unk390 = 0;

    return p;
}
