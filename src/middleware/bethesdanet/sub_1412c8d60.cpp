// name: bnet::Mods::UpdateContentParameters::~UpdateContentParameters  // src: GUESS (confidence: medium) (clears dirty flags and releases pooled buffers (ptr triples) in an object at a1)
// sub_1412c8d60: clears dirty flags and releases pooled buffers (ptr triples) in an object at a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c8d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8d60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x60];          // 08  src: SHAPE (embedded object: address only)
    char unk68;                         // 68
    unsigned char _pad_69[0x7];
    unsigned char unk70[0x120];         // 70  src: SHAPE (embedded object: address only)
    char unk190;                        // 190
    unsigned char _pad_191[0x7];
    unsigned char unk198[0x120];        // 198  src: SHAPE (embedded object: address only)
    char unk2B8;                        // 2B8
    unsigned char _pad_2B9[0x7];
    unsigned char unk2C0[0x60];         // 2C0  src: SHAPE (embedded object: address only)
    char unk320;                        // 320
    unsigned char _pad_321[0x7];
    unsigned char unk328[0x120];        // 328  src: SHAPE (embedded object: address only)
    char unk448;                        // 448
    unsigned char _pad_449[0xB];
    char unk454;  // 454
    unsigned char _pad_455[0x3];
    unsigned char unk458[0x70];         // 458  src: SHAPE (embedded object: address only)
    unsigned char unk4C8[0x2A0];        // 4C8  src: SHAPE (embedded object: address only)
    char unk768;                        // 768
    unsigned char _pad_769[0x7];
    unsigned char unk770[0x140];        // 770  src: SHAPE (embedded object: address only)
    char unk8B0;                        // 8B0
    unsigned char _pad_8B1[0x7];
    unsigned char unk8B8[0x1A8];        // 8B8  src: SHAPE (embedded object: address only)
    unsigned char unkA60[0x68];         // A60  src: SHAPE (embedded object: address only)
    char unkAC8;                        // AC8
    unsigned char _pad_AC9[0x8];
    char unkAD1;  // AD1
    unsigned char _pad_AD2[0x1];
    char unkAD3;  // AD3
    unsigned char _pad_AD4[0xC];
    char unkAE0;  // AE0
};
static_assert(sizeof(Struct_1412c8d60_a1) == 0xAE1, "Struct_1412c8d60_a1 layout");
}

extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void Optional_Reset(void* p);  // 1412c86b0
extern "C" void bnet_Optional_Reset_ca3e0(void* p);  // 1412ca3e0
extern "C" void bnet_Optional_bnet_FixedVector_Reset(void* p);  // 1412ca550
extern "C" void bnet_OptionalBuffer_Reset(void* p);  // 1412c8720
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void release_buf(void** slot) {
    void* v = slot[0];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        slot[0] = 0;
        slot[1] = 0;
        slot[2] = 0;
    }
}
}

extern "C" void sub_1412c8d60(Struct_1412c8d60_a1* self /* src: GUESS (medium) */) {
    if (self->unkAE0) self->unkAE0 = 0;
    if (self->unkAD3) self->unkAD3 = 0;
    if (self->unkAD1) self->unkAD1 = 0;
    if (self->unkAC8) {
        bnet_Buffer_Close_6dff0(&self->unkA60);
        self->unkAC8 = 0;
    }
    Optional_Reset(&self->unk8B8);
    if (self->unk8B0) bnet_Optional_Reset_ca3e0(&self->unk770);
    if (self->unk768) bnet_Optional_bnet_FixedVector_Reset(&self->unk4C8);
    bnet_OptionalBuffer_Reset(&self->unk458);
    if (self->unk454) self->unk454 = 0;
    if (self->unk448) {
        release_buf((void**)&self->unk328);
        self->unk448 = 0;
    }
    if (self->unk320) {
        release_buf((void**)&self->unk2C0);
        self->unk320 = 0;
    }
    if (self->unk2B8) {
        release_buf((void**)&self->unk198);
        self->unk2B8 = 0;
    }
    if (self->unk190) {
        release_buf((void**)&self->unk70);
        self->unk190 = 0;
    }
    if (self->unk68) {
        release_buf((void**)&self->unk08);
        self->unk68 = 0;
    }
}
