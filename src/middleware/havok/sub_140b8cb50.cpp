// name: hkpSimpleContactConstraintAtomUtil_CopyContents  // src: GUESS (confidence: medium) (copies info, contact points and point properties of one contact atom into another)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpSimpleContactConstraintAtom.h"
#include <intrin.h>

namespace {
// Struct_140b8cb50_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8cb50_cursor {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b8cb50_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8cb50_a2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8cb50_a2) == 0x38, "Struct_140b8cb50_a2 layout");
}

namespace {
// Struct_140b8cb50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8cb50_a1 {
    unsigned char _pad_0[0x4];
    unsigned short numContactPoints;               // 04  src: GUESS (medium)
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8cb50_a1) == 0x38, "Struct_140b8cb50_a1 layout");
}

extern "C" long long sub_140b8cb50(Struct_140b8cb50_a1* object /* src: GUESS (low) */, hkpSimpleContactConstraintAtom* simpleContactConstraintAtom) {
    __m128 t0 = _mm_load_ps((float*)&simpleContactConstraintAtom->info);
    _mm_store_ps((float*)&object->unk10, t0);
    __m128 t1 = _mm_load_ps((float*)(&simpleContactConstraintAtom->info.data[1]));
    _mm_store_ps((float*)&object->unk20, t1);
    char* unk30 = (char*)((Struct_140b8cb50_a2*)simpleContactConstraintAtom)->unk30;
    int index = 0;
    object->numContactPoints = simpleContactConstraintAtom->numContactPoints;
    char* srcCursor = (char*)(0x20LL * object->unk06) + (long long)object + 0x30;
    char* sourceProperties = (char*)(0x20LL * simpleContactConstraintAtom->numReservedContactPoints) + (long long)simpleContactConstraintAtom + 0x30;
    long long result = simpleContactConstraintAtom->contactPointPropertiesStriding;
    if (simpleContactConstraintAtom->numContactPoints) {
        int wordCount = (int)result >> 2;
        char* cursor = (char*)&object->unk30;
        long long contactPointPropertiesStriding = simpleContactConstraintAtom->contactPointPropertiesStriding;
        long long sourceOffset = ((char*)simpleContactConstraintAtom - (char*)object) + 0x10;
        do {
            __m128 x = _mm_load_ps((float*)unk30);
            unk30 += 0x20;
            _mm_store_ps((float*)cursor, x);
            int* destProperties = (int*)sourceProperties;
            __m128 y = _mm_load_ps((float*)(cursor + sourceOffset));
            _mm_store_ps((float*)&((Struct_140b8cb50_cursor*)cursor)->unk10[0], y);
            cursor += 0x20;
            if (wordCount > 0) {
                unsigned int remaining = wordCount;
                do {
                    *(int*)((char*)destProperties + (srcCursor - sourceProperties)) = *destProperties;
                    ++destProperties;
                    --remaining;
                } while (remaining);
            }
            result = simpleContactConstraintAtom->numContactPoints;
            srcCursor += contactPointPropertiesStriding;
            sourceProperties += contactPointPropertiesStriding;
            ++index;
        } while (index < (int)result);
    }
    return result;
}
