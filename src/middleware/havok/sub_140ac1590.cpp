// name: hkScanReportUtil::findAllDerivedTypes  // src: HAVOK_SDK (matching code by its callees and constants)
// sub_140ac1590: count via vslot 0x38, fill temp array, call sub_140ac13e0 on flagged entries, free array via global vslot 0x20.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac1590_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac1590_e {
    unsigned char _pad_0[0x13];
    unsigned char unk13[0x5];  // 13  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac1590_e) == 0x18, "Struct_140ac1590_e layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64* hkScanReportUtil_findDerivedTypes(void* self, __int64* obj, void* typeCache, void* typeIndexMap);  // 140ac13e0
extern "C" char DAT_1420bce08[];

struct Opaque_140ac1590_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac1590_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_140ac1590(void* memoryTracker /* src: GUESS (medium) */, Opaque_140ac1590_a2* typeCache /* src: GUESS (medium) */, Opaque_140ac1590_a3* typeIndexMap /* src: GUESS (medium) */) {
    struct Arr {
        __int64* p;
        int n;
        int cap;
    } arr;
    int count = (*(int (**)(void*, int))(*(char**)memoryTracker + 0x38))(memoryTracker, 0);
    arr.cap = 0x80000000;
    arr.n = 0;
    arr.p = nullptr;
    int savedCount = count;
    if (count > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr, count < 0 ? 0 : count, 8);
    arr.n = savedCount;
    __int64* result = (__int64*)(*(void* (**)(void*, void*))(*(char**)memoryTracker + 0x38))(memoryTracker, arr.p);
    int i = 0;
    if (arr.n > 0) {
        long long off = 0;
        do {
            Struct_140ac1590_e* e = (Struct_140ac1590_e*)*(__int64**)((char*)arr.p + off);
            if (*(char*)&e->unk13 == 1)
                result = hkScanReportUtil_findDerivedTypes(memoryTracker, (__int64*)e, typeCache, typeIndexMap);
            ++i;
            off += 8;
        } while (i < arr.n);
    }
    arr.n = 0;
    if (arr.cap >= 0)
        return (__int64*)((void* (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.p, (unsigned)(arr.cap & 0x3fffffff) << 3);
    return result;
}
