// name: bhkRefObject::CopyHavokMatrixToTransform  // src: GUESS (confidence: low) (copies four 16-byte rows from referencedObject+0xF0 into out+0x30..0x6c, transposed-style scatter)
// sub_141087720: call helper, load 4 xmm rows from [a1+0x10]->+0xf0.., scatter lanes into a2+0x30..0x6c
#include "types/bhkRefObject.h"
#include <intrin.h>

namespace {
// Struct_141087720_a1: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_141087720_a1 {
    unsigned char _pad_0[0x30];
    unsigned char rotXx[0x4];           // 30  src: GUESS (medium)
    unsigned char rotXy[0x4];           // 34  src: GUESS (medium)
    unsigned char rotXz[0x4];           // 38  src: GUESS (medium)
    unsigned char rotXw[0x4];           // 3C  src: GUESS (medium)
    unsigned char rotYx[0x4];           // 40  src: GUESS (medium)
    unsigned char rotYy[0x4];           // 44  src: GUESS (medium)
    unsigned char rotYz[0x4];           // 48  src: GUESS (medium)
    unsigned char rotYw[0x4];           // 4C  src: GUESS (medium)
    unsigned char rotZx[0x4];           // 50  src: GUESS (medium)
    unsigned char rotZy[0x4];           // 54  src: GUESS (medium)
    unsigned char rotZz[0x4];           // 58  src: GUESS (medium)
    unsigned char rotZw[0x4];           // 5C  src: GUESS (medium)
    unsigned char posX[0x4];           // 60  src: GUESS (medium)
    unsigned char posY[0x4];           // 64  src: GUESS (medium)
    unsigned char posZ[0x4];           // 68  src: GUESS (medium)
    unsigned char posW[0x8];           // 6C  src: GUESS (medium)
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
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotXx[0], row0);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotXy[0], _mm_shuffle_ps(row0, row0, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotXz[0], _mm_shuffle_ps(row0, row0, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotXw[0], _mm_shuffle_ps(row0, row0, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotYy[0], _mm_shuffle_ps(row1, row1, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotYz[0], _mm_shuffle_ps(row1, row1, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotYx[0], row1);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotYw[0], _mm_shuffle_ps(row1, row1, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotZy[0], _mm_shuffle_ps(row2, row2, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotZz[0], _mm_shuffle_ps(row2, row2, 0xAA));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotZx[0], row2);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->rotZw[0], _mm_shuffle_ps(row2, row2, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->posX[0], row3);
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->posW[0], _mm_shuffle_ps(row3, row3, 0xFF));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->posY[0], _mm_shuffle_ps(row3, row3, 0x55));
    _mm_store_ss((float*)&((Struct_141087720_a1*)out)->posZ[0], _mm_shuffle_ps(row3, row3, 0xAA));
    return rows;  // src: GUESS (low)
}
