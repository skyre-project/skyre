// name: GFxASCharacter::CloneDisplayObject  // src: GUESS (confidence: medium) (makes a new display object from this one's definition, matrix and handlers at a depth with a name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d314a0: clones/creates a node entry via sub_140d5b9b0 using a stack-built 0x60-byte descriptor.
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d314a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d314a0_a1 {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
    unsigned char _pad_30[0x8];
    unsigned char colorTransform[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char matrix[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d314a0_a1) == 0x50, "Struct_140d314a0_a1 layout");
}

namespace {
// Struct_140d314a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d314a0_v14 {
    unsigned char _pad_0[0x96];
    unsigned char unk96;  // 96
};
static_assert(sizeof(Struct_140d314a0_v14) == 0x97, "Struct_140d314a0_v14 layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" GFxSprite* GFxSprite_AddDisplayObject(void* self, void* position, void* name, void* peventHandlers, void* pinitSource, unsigned int createFrame, int addFlags, void* pcharCreateOverride, void* origChar);  // 140d5b9b0

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Desc60 {
    void* ptr0;
    uint64_t pad8;
    uint64_t zero10;
    M128IU o18;
    M128IU o28;
    M128IU o38;
    float f48;
    float f4c;
    float f50;
    uint32_t u54;
    uint32_t u58;
    uint16_t w5c;
    uint16_t w5e;
};
static_assert(sizeof(Desc60) == 0x60, "Desc60 layout");
static_assert(offsetof(Desc60, o18) == 0x18, "Desc60 layout");
static_assert(offsetof(Desc60, f50) == 0x50, "Desc60 layout");
static_assert(offsetof(Desc60, w5e) == 0x5e, "Desc60 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d314a0(GFxSprite* self, void* newname /* src: GUESS (medium) */, unsigned int depth /* src: GUESS (medium) */, void* psource /* src: GUESS (medium) */) {
    void** parentSprite = GASObjectInterface_ToSprite_14810(&self->pParent->unk98);
    if (!parentSprite || depth > 0x7EFFFFFDu)
        return 0;

    Desc60 desc;
    __m128i matrixCopy = _mm_loadu_si128((const __m128i*)((unsigned char*)&self->unk48));
    uint16_t clipDepth = self->ClipDepth;
    uint32_t id = self->Id;
    _mm_storeu_si128((__m128i*)&desc.ptr0, _mm_setzero_si128());
    __m128i colorTransform = _mm_loadu_si128((const __m128i*)((Struct_140d314a0_a1*)self)->colorTransform);
    _mm_storeu_si128((__m128i*)&desc.o28, matrixCopy);
    desc.u58 = id;
    float f6c = self->unk6C;
    _mm_storeu_si128((__m128i*)&desc.o18, colorTransform);
    desc.w5c = clipDepth;
    void* result = 0;
    _mm_storeu_si128((__m128i*)&desc.o38, _mm_loadu_si128((const __m128i*)&self->Matrix_1_M_));
    desc.f48 = self->unk68;
    desc.f50 = *(float*)&self->Ratio;
    desc.f4c = f6c;
    desc.zero10 = 0;
    desc.w5e = 0xC00;
    desc.u54 = depth;

    GFxSprite* sprite = GFxSprite_AddDisplayObject(parentSprite, &desc, newname, 0, psource, 0xFFFFFFFFu, 1, 0, self);
    if (sprite) {
        if ((*(unsigned char*)&sprite->Flags >> 7) & 1)
            result = sprite;
    }

    GMemoryHeap* alloc = GMemory_pGlobalHeap;
    alloc->vtbl->Free(alloc, desc.ptr0);
    return result;
}
