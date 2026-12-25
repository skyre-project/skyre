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
extern "C" __int64* hkScanReportUtil_findDerivedTypes(void* self, __int64* obj, void* a2, void* a3);  // 140ac13e0
extern "C" char DAT_1420bce08[];

struct Opaque_140ac1590_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac1590_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64* sub_140ac1590(void* a1, Opaque_140ac1590_a2* a2, Opaque_140ac1590_a3* a3) {
    struct Arr {
        __int64* p;
        int n;
        int cap;
    } arr;
    int v6 = (*(int (**)(void*, int))(*(char**)a1 + 0x38))(a1, 0);
    arr.cap = 0x80000000;
    arr.n = 0;
    arr.p = nullptr;
    int v7 = v6;
    if (v6 > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr, v6 < 0 ? 0 : v6, 8);
    arr.n = v7;
    __int64* result = (__int64*)(*(void* (**)(void*, void*))(*(char**)a1 + 0x38))(a1, arr.p);
    int i = 0;
    if (arr.n > 0) {
        long long off = 0;
        do {
            Struct_140ac1590_e* e = (Struct_140ac1590_e*)*(__int64**)((char*)arr.p + off);
            if (*(char*)&e->unk13 == 1)
                result = hkScanReportUtil_findDerivedTypes(a1, (__int64*)e, a2, a3);
            ++i;
            off += 8;
        } while (i < arr.n);
    }
    arr.n = 0;
    if (arr.cap >= 0)
        return (__int64*)((void* (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.p, (unsigned)(arr.cap & 0x3fffffff) << 3);
    return result;
}
