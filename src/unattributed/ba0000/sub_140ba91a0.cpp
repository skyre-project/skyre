// name: ProcessEntryArrayReverse  // src: GUESS (confidence: low) (builds a stack context from config and self+0x70 vector length, then reverse-iterates the owner's +0)
// sub_140ba91a0: build stack context and dispatch reverse loop over +0x1A0 array
#include "types/hkpShapePhantom.h"
#include "types/hkpCharacterProxy.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"

namespace {
// Struct_140ba91a0_item_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba91a0_item::unk00; class not known)
struct Struct_140ba91a0_item_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140ba91a0_item_unk00) == 0x1C, "Struct_140ba91a0_item_unk00 layout");
}

namespace {
// Struct_140ba91a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba91a0_item {
    Struct_140ba91a0_item_unk00* shape;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba91a0_item) == 0x8, "Struct_140ba91a0_item layout");
}

// Opaque_140ba91a0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba91a0_arg3;

// Opaque_140ba91a0_extraA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba91a0_extraA;

// Opaque_140ba91a0_extraB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba91a0_extraB;

namespace {
// Struct_140ba91a0_inputState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba91a0_inputState {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
};
static_assert(sizeof(Struct_140ba91a0_inputState) == 0x18, "Struct_140ba91a0_inputState layout");
}

namespace {
// Struct_140ba91a0_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba91a0_cfg {
    unsigned long long dispatcher;           // 00  src: GUESS (medium)
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x40];          // 50
    unsigned long long unk90;           // 90
};
static_assert(sizeof(Struct_140ba91a0_cfg) == 0x98, "Struct_140ba91a0_cfg layout");
}

namespace {
// Struct_140ba91a0_owner_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba91a0_owner::unk10; class not known)
struct Struct_140ba91a0_owner_unk10 {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
};
static_assert(sizeof(Struct_140ba91a0_owner_unk10) == 0xD0, "Struct_140ba91a0_owner_unk10 layout");
}

namespace {
// Struct_140ba91a0_owner_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba91a0_owner::unk20; class not known)
struct Struct_140ba91a0_owner_unk20 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140ba91a0_owner_unk20) == 0x1C, "Struct_140ba91a0_owner_unk20 layout");
}

namespace {
// Struct_140ba91a0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba91a0_owner {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_140ba91a0_owner_unk10* unk10;  // 10
    unsigned char _pad_18[0x8];
    Struct_140ba91a0_owner_unk20* collidable;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x178];
    void* overlaps;                       // 1A0  src: GUESS (low)
    int entryCount;                         // 1A8  src: GUESS (low)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_140ba91a0_owner) == 0x1B0, "Struct_140ba91a0_owner layout");
}

extern "C" float DAT_141829400;

namespace {
struct StackCtx {
    uint64_t f00;
    int32_t f08;
    int32_t f0c;
    float f10;
    int32_t pad14;
    uint64_t f18;
    uint64_t f20;
    int32_t f28;
    int32_t pad2c;
    __m128 f30;
    __m128 f40;
    __m128 f50;
    __m128 f60;
    float f70;
    float f74;
    uint64_t f78;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140ba91a0(hkpCharacterProxy* self /* src: GUESS (medium) */, Struct_140ba91a0_inputState* inputState /* src: GUESS (low) */, Opaque_140ba91a0_extraA* extraA /* src: GUESS (low) */, Opaque_140ba91a0_extraB* extraB /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: self -> hkpCharacterProxy)
    Struct_140ba91a0_owner* owner = (Struct_140ba91a0_owner*)self->shapePhantom;  // src: GUESS (medium)
    StackCtx ctx;  // src: GUESS (medium)
    ctx.f0c = 0;
    ctx.f70 = kFloat_1p192093em7;

    Struct_140ba91a0_cfg* cfg = (Struct_140ba91a0_cfg*)owner->unk10->unkC8;  // src: GUESS (low)
    ctx.f00 = cfg->dispatcher;
    ctx.f08 = cfg->unk08;
    ctx.f0c = cfg->unk0C;
    ctx.f10 = cfg->unk10;
    ctx.f18 = cfg->unk18;
    ctx.f20 = cfg->unk20;
    ctx.f28 = cfg->unk28;
    ctx.f30 = (*(__m128*)&cfg->unk30);
    ctx.f40 = (*(__m128*)&cfg->unk40);
    ctx.f50 = (*(__m128*)&cfg->unk50);

    __m128 pos = *(__m128*)&self->oldDisplacement.x;  // src: GUESS (low)
    ctx.f60 = pos;
    ctx.f78 = cfg->unk90;

    // length of the vector at self+0x70, stored as a volatile to keep the sqrt
    __m128 sqr = _mm_mul_ps(pos, pos);  // src: GUESS (medium)
    __m128 shuf1 = _mm_shuffle_ps(sqr, sqr, 0x55);  // src: GUESS (medium)
    __m128 sum1 = _mm_add_ss(shuf1, sqr);  // src: GUESS (medium)
    __m128 shuf2 = _mm_shuffle_ps(sqr, sqr, 0xAA);  // src: GUESS (medium)
    __m128 sum2 = _mm_add_ss(shuf2, sum1);  // src: GUESS (medium)
    __m128 shuf3 = _mm_shuffle_ps(sum2, sum2, 0x00);  // src: GUESS (medium)
    volatile float len = _mm_cvtss_f32(_mm_sqrt_ss(shuf3));  // src: GUESS (medium)
    ctx.f74 = len;

    ctx.f10 = inputState->unk14;
    ctx.f70 = inputState->unk10;

    int32_t dispatchMode = ((int (*)(char*))(*(const hkpShapePhantom_vtbl**)owner)->getType)((char*)owner);  // src: GUESS (low)
    int32_t entryCount = owner->entryCount;  // src: GUESS (medium)
    if (dispatchMode == 1) {
        for (ptrdiff_t i = entryCount - 1; i >= 0; --i) {  // src: GUESS (medium)
            char** arr = (char**)owner->overlaps;  // src: GUESS (medium)
            Struct_140ba91a0_item* item = (Struct_140ba91a0_item*)arr[i];  // src: GUESS (medium)
            int64_t idx1 = owner->collidable->unk18;  // src: GUESS (low)
            int64_t idx2 = item->shape->unk18;  // src: GUESS (low)
            uint64_t base = ctx.f00;  // src: GUESS (low)
            uint8_t tag = *(uint8_t*)(base + (idx1 << 5) + idx2 + 0x2B0);  // src: GUESS (low)
            typedef void (*Fn)(char*, char*, StackCtx*, void*, void*);
            Fn fn = *(Fn*)(base + ((uint64_t)tag + 0x45) * 0x28);  // src: GUESS (low)
            fn((char*)&owner->collidable, (char*)item, &ctx, extraA, extraB);
        }
    } else {
        s64 i = entryCount - 1;  // src: GUESS (medium)
        if (i >= 0) {
            ptrdiff_t off = i << 4;  // src: GUESS (low)
            do {
                char* arr = (char*)owner->overlaps;  // src: GUESS (medium)
                u64* obj = (u64*)*(char**)(arr + off);  // src: GUESS (medium)
                Opaque_140ba91a0_arg3* entryExtra = (Opaque_140ba91a0_arg3*)*(void**)(arr + off + 8);  // src: GUESS (low)
                typedef void (*VFn)(char*, char*, void*, StackCtx*, void*, void*);
                VFn fn = *(VFn*)(*obj + 0x28);  // src: GUESS (low)
                fn((char*)obj, (char*)&owner->collidable, entryExtra, &ctx, extraA, extraB);
                --i;
                off -= 0x10;
            } while (i >= 0);
        }
    }
}
