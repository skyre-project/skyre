// name: bnet::Mods::BundleInfo::~BundleInfo  // src: GUESS (confidence: medium) (bethesdanet: large object teardown (_Tidy). Resets each member container in turn: calls the sub-object clear routines)
// bethesdanet: large object teardown (_Tidy). Resets each member container in turn: calls the sub-object
// clear routines, and for each plain {ptr,end,cap} buffer frees the block through the global
// allocator's free hook (DAT_143356368 present && DAT_143356370) and zeroes the triple.
#include "global_names.h"  // global names

namespace {
// Struct_141354440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141354440_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x178];         // 60  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x5F8];        // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk7D0[0x140];        // 7D0  src: SHAPE (embedded object: address only)
    unsigned char unk910[0x2A0];        // 910  src: SHAPE (embedded object: address only)
    unsigned char unkBB0[0x1A0];        // BB0  src: SHAPE (embedded object: address only)
    unsigned char unkD50[0x68];         // D50  src: SHAPE (embedded object: address only)
    unsigned char account[0x658];        // DB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1410[0x4330];      // 1410  src: SHAPE (embedded object: address only)
    unsigned char items[0x8];         // 5740  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141354440_a1) == 0x5748, "Struct_141354440_a1 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_FixedVector_dtor_542c0(void* p);  // 1413542c0
extern "C" void bnet_FixedVector_dtor_4fc90(void* p);  // 14134fc90
extern "C" void bnet_AccountRecord_dtor(void* p);  // 14126ee30
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void bnet_Buffer_Close_6ded0(void* p);  // 14126ded0
extern "C" void std_vector_dtor_6df30(void* p);  // 14126df30
extern "C" void bnet_FixedVector_dtor_6de70(void* p);  // 14126de70
extern "C" void std_vector_dtor_6dce0(void* p);  // 14126dce0
extern "C" void bnet_Buffer_dtor_6e050(void* p);  // 14126e050
extern "C" long long std_vector_dtor_6dbf0(void* p);  // 14126dbf0

namespace {
__forceinline void FreeBuf(char* base, int off) {
    void** b = (void**)(base + off);
    if (*b) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(*b);
        b[0] = 0;
        b[1] = 0;
        b[2] = 0;
    }
}
}

extern "C" long long sub_141354440(Struct_141354440_a1* details /* src: GUESS (medium) */) {
    bnet_FixedVector_dtor_542c0(&details->items);
    bnet_FixedVector_dtor_4fc90(&details->unk1410);
    FreeBuf((char*)details, 0x1370);
    bnet_AccountRecord_dtor(&details->account);
    bnet_Buffer_Close_6dff0(&details->unkD50);
    bnet_Buffer_Close_6ded0(&details->unkBB0);
    std_vector_dtor_6df30(&details->unk910);
    bnet_FixedVector_dtor_6de70(&details->unk7D0);
    if (((char*)details)[0x7B8])
        ((char*)details)[0x7B8] = 0;
    if (((char*)details)[0x7A8])
        ((char*)details)[0x7A8] = 0;
    if (((char*)details)[0x788]) {
        FreeBuf((char*)details, 0x740);
        ((char*)details)[0x788] = 0;
    }
    if (((char*)details)[0x738]) {
        FreeBuf((char*)details, 0x6F0);
        ((char*)details)[0x738] = 0;
    }
    FreeBuf((char*)details, 0x6A8);
    FreeBuf((char*)details, 0x660);
    FreeBuf((char*)details, 0x5F8);
    FreeBuf((char*)details, 0x4D8);
    FreeBuf((char*)details, 0x478);
    FreeBuf((char*)details, 0x358);
    FreeBuf((char*)details, 0x238);
    std_vector_dtor_6dce0(&details->unk1D8);
    bnet_Buffer_dtor_6e050(&details->unk60);
    return std_vector_dtor_6dbf0(details);
}
