// name: bnet::Mods::UpdateContentParameters::~UpdateContentParameters  // src: GUESS (confidence: medium) (clears dirty flags and releases pooled buffers (ptr triples) in an object at a1)
// sub_1412c8d60: clears dirty flags and releases pooled buffers (ptr triples) in an object at a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c8d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c8d60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x60];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasFirstBuffer;                         // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
    unsigned char secondBuffer[0x120];         // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasSecondBuffer;                        // 190  src: GUESS (medium)
    unsigned char _pad_191[0x7];
    unsigned char thirdBuffer[0x120];        // 198  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasThirdBuffer;                        // 2B8  src: GUESS (medium)
    unsigned char _pad_2B9[0x7];
    unsigned char unk2C0[0x60];         // 2C0  src: SHAPE (embedded object: address only)
    char hasFourthBuffer;                        // 320  src: GUESS (medium)
    unsigned char _pad_321[0x7];
    unsigned char unk328[0x120];        // 328  src: SHAPE (embedded object: address only)
    char hasFifthBuffer;                        // 448  src: GUESS (medium)
    unsigned char _pad_449[0xB];
    char unk454;  // 454
    unsigned char _pad_455[0x3];
    unsigned char optionalBuffer[0x70];         // 458  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fixedVector[0x2A0];        // 4C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasFixedVector;                        // 768  src: GUESS (medium)
    unsigned char _pad_769[0x7];
    unsigned char unk770[0x140];        // 770  src: SHAPE (embedded object: address only)
    char hasOptionalRecord;                        // 8B0  src: GUESS (low)
    unsigned char _pad_8B1[0x7];
    unsigned char unk8B8[0x1A8];        // 8B8  src: SHAPE (embedded object: address only)
    unsigned char lastBuffer[0x68];         // A60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasLastBuffer;                        // AC8  src: GUESS (medium)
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
    if (self->hasLastBuffer) {
        bnet_Buffer_Close_6dff0(&self->lastBuffer);
        self->hasLastBuffer = 0;
    }
    Optional_Reset(&self->unk8B8);
    if (self->hasOptionalRecord) bnet_Optional_Reset_ca3e0(&self->unk770);
    if (self->hasFixedVector) bnet_Optional_bnet_FixedVector_Reset(&self->fixedVector);
    bnet_OptionalBuffer_Reset(&self->optionalBuffer);
    if (self->unk454) self->unk454 = 0;
    if (self->hasFifthBuffer) {
        release_buf((void**)&self->unk328);
        self->hasFifthBuffer = 0;
    }
    if (self->hasFourthBuffer) {
        release_buf((void**)&self->unk2C0);
        self->hasFourthBuffer = 0;
    }
    if (self->hasThirdBuffer) {
        release_buf((void**)&self->thirdBuffer);
        self->hasThirdBuffer = 0;
    }
    if (self->hasSecondBuffer) {
        release_buf((void**)&self->secondBuffer);
        self->hasSecondBuffer = 0;
    }
    if (self->hasFirstBuffer) {
        release_buf((void**)&self->firstBuffer);
        self->hasFirstBuffer = 0;
    }
}
