// name: hkScanReportUtil_CollectDistinctBlocks  // src: GUESS (confidence: medium) (adds each block pointer at +0x28 of the records to an array once)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac12e0: scan array a2 of records (key at +0x28), append keys whose rank exceeds running max into a3.
#include "global_names.h"  // global names

namespace {
// Struct_140ac12e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac12e0_v7 {
    unsigned char _pad_0[0x28];
    unsigned long long type;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac12e0_v7) == 0x30, "Struct_140ac12e0_v7 layout");
}
struct Map {
    unsigned long long a;
    int b;
    int c;
};
struct ArrData {
    void** data;
    int count;
    int cap;
};
struct Alloc140aa66b0 {
    char pad;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700

extern "C" void sub_140ac12e0(void* unusedArg /* src: GUESS (low) */, ArrData* object /* src: GUESS (low) */, ArrData* distinct /* src: GUESS (high) */) {
    int innerIndex = 0;
    Map m;
    m.c = -1;
    distinct->count = 0;
    m.a = 0;
    m.b = 0;
    if (object->count > 0) {
        long long offset = 0;
        do {
            Struct_140ac12e0_v7* block = (Struct_140ac12e0_v7*)*(char**)((char*)object->data + offset);
            unsigned long long unk28 = block->type;
            if (unk28) {
                int index = hkMapBase_findKey(&m, unk28);
                if (index > m.c) {
                    hkMapBase_insert_a6a60(&m, hkContainerHeapAllocator_s_alloc, unk28, 1);
                    if (distinct->count == (distinct->cap & 0x3fffffff))
                        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, distinct, 8);
                    distinct->data[(long long)(distinct->count++)] = (void*)unk28;
                }
            }
            ++innerIndex;
            offset += 8;
        } while (innerIndex < object->count);
    }
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&m, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(Map*))hkMapBase_dtor)(&m);
}
