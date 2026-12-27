// SixaxisEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SixaxisEvent.h
#include "types/SixaxisEvent.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1407b1380_block: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407b1380_block {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_1407b1380_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b1380_this {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    double unk38;                       // 38
    int unk40;                          // 40
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    int unk4C;                          // 4C
    double unk50;                       // 50
    int unk58;                          // 58
    unsigned char unk5C[0x8];           // 5C  src: SHAPE (embedded object: address only)
    int unk64;                          // 64
    double unk68;                       // 68
    int unk70;                          // 70
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    int unk7C;                          // 7C
    float unk80;                        // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1407b1380_this) == 0x88, "Struct_1407b1380_this layout");
}
extern "C" char DAT_141935130[];
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);  // 140ef8a30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];

// sub_1407b1380  name: AttackBlockHandler::AttackBlockHandler  // src: FO4_PDB (AttackBlockHandler::AttackBlockHandler, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 2.03; callees same 0, other 0)
// SixaxisEvent ctor: zero-init fields, vtable, and fill the 16-byte block at +0x80 via sub_140ef8a30.
SixaxisEvent* SixaxisEvent::Construct_1407b1380() {
    SKD_FN(1407b1380);
    try {
        __m128 zero = _mm_setzero_ps();  // src: GUESS (high)
        __m128 block;  // src: GUESS (medium) 16-byte block at +0x80
        this->next = nullptr;
        this->userEvent.data = nullptr;
        this->idCode = 0xFFFFFFFFu;
        (*(void**)this) = SixaxisEvent_vftable;  // vtable
        *(int*)&this->data = 0;
        ((Struct_1407b1380_this*)this)->unk30 = 0;
        this->device = 2;
        this->eventType = 6;
        _mm_store_sd(&((Struct_1407b1380_this*)this)->unk38, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk40 = 0;
        _mm_store_sd((double*)((Struct_1407b1380_this*)this)->unk44, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk4C = 0;
        _mm_store_sd(&((Struct_1407b1380_this*)this)->unk50, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk58 = 0;
        _mm_store_sd((double*)((Struct_1407b1380_this*)this)->unk5C, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk64 = 0;
        _mm_store_sd(&((Struct_1407b1380_this*)this)->unk68, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk70 = 0;
        ((Struct_1407b1380_block*)(&block))->unk08 = 0;
        _mm_store_sd((double*)((Struct_1407b1380_this*)this)->unk74, _mm_castps_pd(_mm_unpacklo_ps(zero, zero)));
        ((Struct_1407b1380_this*)this)->unk7C = 0;
        NiQuaternion_ctor_f8a30(&block, 0.0f, 0.0f, 0.0f, 0.0f);
        _mm_storeu_ps(&((Struct_1407b1380_this*)this)->unk80, block);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1407b1d30  name: SixaxisEvent::~SixaxisEvent  // src: COMMONLIB (vtable slot 0x0: ~SixaxisEvent() override)
// sub_1407b1d30: InputEvent-style scalar deleting dtor (member dtor at +0x18, vptr reset, sized delete 0x90 if flag bit0).
SixaxisEvent* SixaxisEvent::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407b1d30);
    // release userEvent (BSFixedString at +0x18) before the vptr is reset
    BSFixedString_Release(&this->userEvent);
    *(void**)this = InputEvent_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x90);
    return this;  // src: GUESS (low)
}
