// name: CellTerrainPhysicsData_Init  // src: GUESS (confidence: low) (constructs an array of four counted pointers at +0x4860 and sets the bounds behind it to the largest float)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkReferencedObject.h"
#include "types/hkpMoppCode.h"
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402b4cf0_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b4cf0_v2_2 {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b4cf0_v2_2) == 0x10, "Struct_1402b4cf0_v2_2 layout");
}

namespace {
// Struct_1402b4cf0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b4cf0_v2 {
    unsigned char _pad_0[0x30];
    void* pDefText;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b4cf0_v2) == 0x38, "Struct_1402b4cf0_v2 layout");
}

namespace {
// Struct_1402b4cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b4cf0_a1 {
    unsigned char _pad_0[0x4860];
    unsigned char niPointers;  // 4860  src: GUESS (medium)
    unsigned char _pad_4861[0x1F];
    unsigned long long unk4880;         // 4880
    unsigned int minBound;               // 4888  src: GUESS (low)
    unsigned int maxBound;               // 488C  src: GUESS (low)
    unsigned char _pad_4890[0xE0];
    unsigned char moppCode;  // 4970  src: GUESS (medium)
    unsigned char _pad_4971[0x3F];
    unsigned long long unk49B0;         // 49B0
    unsigned long long unk49B8;         // 49B8
    unsigned int unk49C0;               // 49C0
    unsigned char _pad_49C4[0x4];
};
static_assert(sizeof(Struct_1402b4cf0_a1) == 0x49C8, "Struct_1402b4cf0_a1 layout");
}
// sub_1402b4cf0: ctor for hkpMoppCode holder at this+0x4860 (array helper, slot release loop, MOPP init)
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" long long NiPointerRelease_b5fc0(void** smartPtr);  // 1402b5fc0
extern "C" long long sub_1402b5ed0(void** a1);
extern "C" char DAT_141820be0[];
extern "C" void* DAT_1431def00;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1402b4cf0(Struct_1402b4cf0_a1* physicsData /* src: GUESS (medium) */) {
    try {
        Struct_1402b4cf0_v2* cursor = (Struct_1402b4cf0_v2*)&physicsData->niPointers;
        int remaining = 4;
        EHVectorConstructorIterator(&physicsData->niPointers, 8, 4,
                                    (void(__cdecl*)(void*))sub_1402b5ed0,
                                    (void(__cdecl*)(void*))NiPointerRelease_b5fc0);
        physicsData->unk4880 = 0;
        physicsData->minBound = 0x7F7FFFFF;
        physicsData->maxBound = 0xFF7FFFFF;
        hkpMoppCode* r = (hkpMoppCode*)&physicsData->moppCode;
        *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
        *(void**)r = hkpMoppCode_vftable;
        _mm_storeu_si128((__m128i*)&r->info, _mm_setzero_si128());
        r->data.data = 0;
        r->data.size = 0;
        r->data.capacityAndFlags = 0x80000000;
        r->buildType = 2;
        physicsData->unk49B0 = 0;
        physicsData->unk49B8 = 0;
        physicsData->unk49C0 = 0;
        do {
            *(unsigned long long*)((char*)cursor - 0x4860) = 0;
            volatile long* oldRef = *(volatile long**)cursor;
            if (oldRef) {
                *(void**)cursor = 0;
                if (_InterlockedExchangeAdd(oldRef + 2, -1) == 1)
                    (*(void (**)(void*))(*(char**)oldRef + 8))((void*)oldRef);
            }
            cursor->pDefText = pDefText;
            cursor = (Struct_1402b4cf0_v2*)((Struct_1402b4cf0_v2_2*)cursor)->nextSlot;
            --remaining;
        } while (remaining);
        r->AddReference();
        return (char*)physicsData;
    } catch (...) {
        throw;
    }
}
