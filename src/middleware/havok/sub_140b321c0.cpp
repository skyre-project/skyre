// name: hkRelocationInfo::addImport  // src: HAVOK_SDK (between matched neighbours of the same object 0.811, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkRelocationInfo::addImport(int,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lazily creates a per-owner table at a1+0x40 (TLS-allocated), inserts/looks up key a3 and appends {a2, value} to the 16-byte array at a1+0x30.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkRelocationInfo.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b321c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b321c0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140b321c0_data_el) == 0x10, "Struct_140b321c0_data_el layout");
}

namespace {
// Struct_140b321c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b321c0_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned int unk3C;                 // 3C
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140b321c0_a1) == 0x48, "Struct_140b321c0_a1 layout");
}

namespace {
// Struct_140b321c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b321c0_v7 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140b321c0_v7) == 0x18, "Struct_140b321c0_v7 layout");
}

struct ArrData;
struct Tab140ab5b10;

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out, bool b);  // 140ab5560
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void sub_140ab5fe0(char* a, char* b, char* c);
extern "C" void* hkString_strDup_a5d70(unsigned char* a, char* b);  // 140aa5d70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128i* sub_140b321c0(hkRelocationInfo* self, int fromOffset, unsigned char* name) {
    bool exists;
    if (!self->pool) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140b321c0_v7* stringPool = (Struct_140b321c0_v7*)Value->heap->blockAlloc(0x18);
        if (stringPool) {
            bool poolFlag = exists;
            stringPool->unk00 = 0;
            stringPool->unk08 = 0;
            stringPool->unk10 = 0;
            hkCachedHashMap_ctor_b5560((void**)stringPool, poolFlag);
        } else {
            stringPool = 0;
        }
        self->pool = stringPool;
    }
    char* pool = (char*)self->pool;
    unsigned long long found = hkCachedHashMap_findKey_b5750((char**)pool, (const char*)name);
    hkCachedHashMap_isValid(pool, (char*)&exists, (char*)found);
    char* key;
    if (exists) {
        key = hkCachedHashMap_getKey(pool, (char*)found);
        sub_140ab5fe0(pool, (char*)found, 0);
    } else {
        key = (char*)hkString_strDup_a5d70(name, hkContainerHeapAllocator_s_alloc);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)pool, key, 0);
    }
    unsigned int cap = (unsigned int)self->imports.capacityAndFlags & 0x3fffffff;
    unsigned long long newImport[2];
    *(int*)&newImport[0] = fromOffset;
    newImport[1] = (unsigned long long)key;
    if ((unsigned int)self->imports.size == cap)
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->imports.data, 0x10);
    long long idx = self->imports.size;
    __m128i* result = (__m128i*)((Struct_140b321c0_data_el*)self->imports.data)[idx].unk00;
    __m128i x = _mm_loadu_si128((__m128i*)newImport);
    *result = x;
    ++self->imports.size;
    return result;
}
