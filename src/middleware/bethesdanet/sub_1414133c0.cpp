// name: register_hash  // src: GUESS (confidence: high) (Find-or-insert a 128-byte hash descriptor in the static hash table; returns its index or -1 if full)
#include <intrin.h>
// Find-or-insert a 128-byte hash descriptor in the static hash table; returns its index or -1 if full.
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// Struct_1414133c0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414133c0_dst_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_1414133c0_dst_2) == 0x4, "Struct_1414133c0_dst_2 layout");
}

namespace {
// Struct_1414133c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414133c0_dst {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    float unk60;  // 60
    unsigned char _pad_64[0xC];
    float unk70;  // 70
};
static_assert(sizeof(Struct_1414133c0_dst) == 0x74, "Struct_1414133c0_dst layout");
}

namespace {
// Struct_1414133c0_Buf2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414133c0_Buf2 {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414133c0_Buf2) == 0x78, "Struct_1414133c0_Buf2 layout");
}

extern "C" void crypt_argchk(const char* expr, const char* file, int line);  // 141444380
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" char DAT_141b11010[];
extern "C" char DAT_141b10fa0[];
extern "C" char DAT_14335a5c0[];
extern "C" char DAT_14335b5c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1414133c0(__m128* Buf2) {
    unsigned int freeIndex = 0;
    int i;
    if (!Buf2)
        crypt_argchk(str_hashNULL, str_eProjectsSkyrimhdSkyrim10Sdk10, 0x19);
    for (i = 0; i < 0x20; ++i) {
        if (crt_memcmp(hash_descriptor + ((long long)i << 7), Buf2, 0x80) == 0)
            return i;
    }
    char* p = hash_descriptor;
    while (*(long long*)p) {
        ++freeIndex;
        p += 0x80;
        if (p >= DAT_14335b5c0)
            return -1;
    }
    long long slotOffset = (long long)(int)freeIndex << 7;
    Struct_1414133c0_dst* dst = (Struct_1414133c0_dst*)(hash_descriptor + slotOffset);
    _mm_storeu_ps(&((Struct_1414133c0_dst_2*)dst)->unk00, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk00));
    _mm_storeu_ps(&dst->unk10, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk10));
    _mm_storeu_ps(&dst->unk20, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk20));
    _mm_storeu_ps(&dst->unk30, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk30));
    _mm_storeu_ps(&dst->unk40, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk40));
    _mm_storeu_ps(&dst->unk50, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk50));
    _mm_storeu_ps(&dst->unk60, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk60));
    _mm_storeu_ps(&dst->unk70, _mm_loadu_ps((float*)((Struct_1414133c0_Buf2*)Buf2)->unk70));
    return freeIndex;
}
