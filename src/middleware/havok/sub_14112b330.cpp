// name: hkpMoppDefaultAssembler::hkpMoppDefaultAssembler  // src: HAVOK_SDK (between matched neighbours of the same object 0.617; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppDefaultAssembler::hkpMoppDefaultAssembler(hkpMoppAssembler::hkpMoppAssemblerParams const &,hkpMoppCodeGenerator *,hkpMoppMediator *))
// sub_14112b330: hkpMoppDefaultAssembler::hkpMoppDefaultAssembler constructor
#include "types/hkpMoppMediator.h"
#include "types/hkpMoppCodeGenerator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14112b330_dirs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14112b330_dirs {
    unsigned char _pad_0[0x14];
    int index;  // 14  src: GUESS (medium)
};
}

extern "C" void* vtbl_141a98bc8[];
extern "C" void* DAT_1420bce08;

extern "C" __m128 DAT_141a97230;
extern "C" __m128 DAT_14181aba0;
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_141865ba0;
extern "C" __m128 DAT_141914600;
extern "C" __m128 DAT_141a98c30;
extern "C" __m128 DAT_141a09ed0;
extern "C" __m128 DAT_141a98c50;
extern "C" __m128 DAT_141a98c60;
extern "C" __m128 DAT_141a98c20;
extern "C" __m128 DAT_14181fe60;
extern "C" __m128 DAT_141a98c70;
extern "C" __m128 DAT_141a98c40;
extern "C" __m128 DAT_141a98c80;

extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;

extern "C" void sub_14112b6c0(void* owner, void* state);

namespace {
struct DirEntry {
    __m128 dir;
    uint32_t weight;
    int32_t index;
    uint32_t pad[2];
};

struct Assembler {
    void* vftable;
    uint32_t memSizeAndFlags;
    uint32_t pad0C;
    void* field10;
    void* field18;
    void* field20;
    char pad28[0x38];
    DirEntry* dirs;
    int32_t numDirs;
    int32_t capDirs;
    uint32_t field70;
    uint32_t field74;
    uint32_t field78;
    uint32_t pad7C;
    __m128 field80;
    uint32_t field90;
    uint8_t field94;
};
}  // namespace

struct Opaque_14112b330_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_14112b330(Assembler* self, Opaque_14112b330_a2* state /* src: GUESS (medium) */, hkpMoppCodeGenerator* codeGen /* src: LE_MAP */, hkpMoppMediator* mediator /* src: LE_MAP */) {
    self->memSizeAndFlags = 0x1FFFF;
    self->vftable = vtbl_141a98bc8;
    self->dirs = nullptr;
    self->numDirs = 0;
    int32_t cap = 0x80000000u;
    self->capDirs = cap;

    int allocSize = 0x1A0;
    void* mem = (*(void* (**)(void*, int*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(&hkContainerHeapAllocator_s_alloc, &allocSize);
    self->numDirs = 13;
    self->dirs = (DirEntry*)mem;
    int32_t newCap = allocSize / 32;
    if (newCap) {
        cap = newCap;
    }
    self->capDirs = cap;

    self->field80 = kVec4_0p2_0p2_0p05_0;
    self->field70 = 0x3F000000;
    self->field74 = 0x3E4CCCCD;
    self->field78 = 0x3F800000;
    self->field90 = 5;
    self->field94 = 1;

    self->dirs[0].dir = kVec4_1_0_0_0;
    self->dirs[1].dir = kVec4_0_1_0_0;
    self->dirs[2].dir = kVec4_0_0_1_0;
    self->dirs[0].weight = 0;
    self->dirs[1].weight = 0;
    self->dirs[2].weight = 0;

    self->dirs[3].dir = kVec4_0_1_1_0;
    self->dirs[4].dir = DAT_141a98c30;
    self->dirs[5].dir = kVec4_1_1_0_0;
    self->dirs[3].weight = 0x3E4CCCCD;
    self->dirs[4].weight = 0x3E4CCCCD;
    self->dirs[5].weight = 0x3E4CCCCD;

    self->dirs[6].dir = DAT_141a98c60;
    self->dirs[7].dir = DAT_141a98c50;
    self->dirs[8].dir = DAT_141a98c20;
    self->dirs[6].weight = 0x3E800000;
    self->dirs[7].weight = 0x3E800000;
    self->dirs[8].weight = 0x3E800000;

    self->dirs[9].dir = kVec4_1_1_1_0;
    self->dirs[10].dir = DAT_141a98c70;
    self->dirs[11].dir = DAT_141a98c40;
    self->dirs[12].dir = DAT_141a98c80;
    self->dirs[9].weight = 0x3E99999A;
    self->dirs[10].weight = 0x3EA3D70A;
    self->dirs[11].weight = 0x3EA3D70A;
    self->dirs[12].weight = 0x3EAE147B;

    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    int idx = 0;
    intptr_t offset = 0;
    do {
        char* base = (char*)self->dirs;
        __m128 v = *(__m128*)(base + offset);
        __m128 dirSq = _mm_mul_ps(v, v);
        __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(dirSq, dirSq, 0x55), dirSq);
        __m128 sum_xyz = _mm_add_ss(_mm_shuffle_ps(dirSq, dirSq, 0xAA), sum_xy);
        __m128 lenSq = _mm_shuffle_ps(sum_xyz, sum_xyz, 0);
        __m128 rsqrt = _mm_rsqrt_ss(lenSq);
        __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
        __m128 step = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
        __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), step);
        __m128 masked = _mm_andnot_ps(isZero, nr);
        *(__m128*)(base + offset) = _mm_mul_ps(_mm_shuffle_ps(masked, masked, 0), v);
        *(int32_t*)&((Struct_14112b330_dirs*)((char*)self->dirs + offset))->index = idx++;
        offset += 0x20;
    } while (idx < 13);

    sub_14112b6c0(self, state);
    self->field20 = codeGen;
    self->field10 = mediator;
    self->field18 = nullptr;
    return self;
}
