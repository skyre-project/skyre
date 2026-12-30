// name: hkDataArrayNative::asObject  // src: HAVOK_SDK (vtable slot 0x15 of hkDataArrayNative, declared by hkDataArrayImpl: hkDataObjectImpl* asObject(std::int32_t index))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on a1+0x28 to fetch a 16-byte value at index a2; if both qwords are non-zero, forward to sub_140c65980, else return 0.
#include "types/hkDataObjectImpl.h"
#include "types/hkDataArrayNative.h"
#include <intrin.h>

namespace {
// Struct_140c64f90_v5_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c64f90_v5_2 {
    unsigned char _pad_0[0x10];
    long long classRegistry;                    // 10  src: GUESS (medium)
    long long typeRegistry;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c64f90_v5_2) == 0x20, "Struct_140c64f90_v5_2 layout");
}

namespace {
// Struct_140c64f90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c64f90_v5 {
    unsigned char _pad_0[0x10];
    long long classRegistry;                    // 10  src: GUESS (low)
    long long typeRegistry;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c64f90_v5) == 0x20, "Struct_140c64f90_v5 layout");
}

namespace {
struct Pair {
    long long lo, hi;
};
}

extern "C" void* getVariantWithMostDerivedClass(void* ret, long long a, long long b, long long c, long long d);  // 140c657a0
extern "C" long long hkNativeDataObjectImplCreate(void* v, void* ctx);  // 140c65980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataObjectImpl* /* src: LE_MAP */ sub_140c64f90(hkDataArrayNative* p, int index /* name src: FO4_PDB */) {
    Pair pair;
    __m128i variantPair;
    Struct_140c64f90_v5* unk10;
    long long world, classRegistry, unk18, object;
    char variantStorage[16];
    _mm_storeu_si128((__m128i*)&pair, _mm_setzero_si128());
    int t = p->elementType;
    if (t == 0x14) {
        unk10 = (Struct_140c64f90_v5*)p->world;
        classRegistry = unk10->classRegistry;
        unk18 = unk10->typeRegistry;
        object = *(long long*)((char*)p->elements + (long long)(index * p->stride));
        goto L7;
    }
    if (t == 0x19) {
        world = (long long)p->world;
        classRegistry = ((Struct_140c64f90_v5_2*)world)->classRegistry;
        unk18 = ((Struct_140c64f90_v5_2*)world)->typeRegistry;
        object = (long long)p->elements + (long long)(index * p->stride);
    L7:
        variantPair = _mm_loadu_si128((__m128i*)getVariantWithMostDerivedClass(variantStorage, (long long)p->elementClass, object, unk18, classRegistry));
        goto L8;
    }
    if (t != 0x1c)
        return nullptr;
    variantPair = _mm_loadu_si128((__m128i*)((long long)p->elements + (long long)(index * p->stride)));
L8:
    _mm_storeu_si128((__m128i*)&pair, variantPair);
    if (pair.lo && pair.hi)
        return (hkDataObjectImpl*)hkNativeDataObjectImplCreate(&pair, p->world);
    return nullptr;
}
