// name: bhkRefObject::CopyHavokMatrixToTransform  // src: GUESS (confidence: low) (copies four 16-byte rows from referencedObject+0xF0 into out+0x30..0x6c, transposed-style scatter)
// sub_141087720: call helper, load 4 xmm rows from [a1+0x10]->+0xf0.., scatter lanes into a2+0x30..0x6c
#include "types/bhkRefObject.h"
#include <intrin.h>

namespace {
// Struct_141087720_a1: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_141087720_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x4];           // 30
    unsigned char unk34[0x4];           // 34
    unsigned char unk38[0x4];           // 38
    unsigned char unk3C[0x4];           // 3C
    unsigned char unk40[0x4];           // 40
    unsigned char unk44[0x4];           // 44
    unsigned char unk48[0x4];           // 48
    unsigned char unk4C[0x4];           // 4C
    unsigned char unk50[0x4];           // 50
    unsigned char unk54[0x4];           // 54
    unsigned char unk58[0x4];           // 58
    unsigned char unk5C[0x4];           // 5C
    unsigned char unk60[0x4];           // 60
    unsigned char unk64[0x4];           // 64
    unsigned char unk68[0x4];           // 68
    unsigned char unk6C[0x8];           // 6C
};
}
struct HavokCachedTransform;

extern "C" unsigned long long bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* self, HavokCachedTransform* out);  // 1410484b0

extern "C" __m128* sub_141087720(bhkRefObject* self, char* out /* src: GUESS (medium) */) {
    __m128 row0;  // src: GUESS (medium)
    __m128 row1;  // src: GUESS (medium)
    __m128 row2;  // src: GUESS (medium)
    __m128 row3;  // src: GUESS (medium)
    __m128 fallback0;  // src: GUESS (low)
    __m128 fallback1;  // src: GUESS (low)
    __m128 fallback2;  // src: GUESS (low)
    __m128 fallback3;  // src: GUESS (low)
    bhkWorldObject_GetCollisionFilterInfo(self, (HavokCachedTransform*)out);
    __m128* rows = (__m128*)self->referencedObject;  // src: GUESS (medium)
    if (rows) {
        row0 = rows[0xF];
        row1 = rows[0x10];
        row2 = rows[0x11];
        row3 = rows[0x12];
    } else {
        // no referenced object: fall back to the (unset) locals
        row3 = fallback3;
        row2 = fallback2;
        row1 = fallback1;
        row0 = fallback0;
    }
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk30[0], row0);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk34[0], _mm_shuffle_ps(row0, row0, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk38[0], _mm_shuffle_ps(row0, row0, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk3C[0], _mm_shuffle_ps(row0, row0, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk44[0], _mm_shuffle_ps(row1, row1, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk48[0], _mm_shuffle_ps(row1, row1, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk40[0], row1);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk4C[0], _mm_shuffle_ps(row1, row1, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk54[0], _mm_shuffle_ps(row2, row2, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk58[0], _mm_shuffle_ps(row2, row2, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk50[0], row2);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk5C[0], _mm_shuffle_ps(row2, row2, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk60[0], row3);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk6C[0], _mm_shuffle_ps(row3, row3, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk64[0], _mm_shuffle_ps(row3, row3, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->unk68[0], _mm_shuffle_ps(row3, row3, 0xAA));
    return rows;  // src: GUESS (low)
}
