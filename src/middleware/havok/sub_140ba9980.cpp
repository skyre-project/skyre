// name: hkpSaveContactPointsUtil_LoadForEntities  // src: GUESS (confidence: medium) (makes an hkEntitySelectorListed from n entities and loads the contact points for those)
// sub_140ba9980: build hkEntitySelectorListed frame, feed a3[0..a4) into it, call sub_140bab130, finalize.
#include "global_names.h"  // global names

namespace {
// Struct_140ba9980_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba9980_a3 {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (medium)
};
}
struct Map;
struct Alloc140aa66b0;

extern "C" char DAT_1419fb4d0[];
extern "C" char DAT_1420bce08[];

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void*);  // 140aa6680
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void*, void*, int);  // 140aa6d10
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkpSaveContactPointsUtil_loadContactPointsInternal(unsigned long long options, unsigned long long physSys, unsigned long long world, void* p);  // 140bab130

namespace {
struct Frame {
    void* vt;
    unsigned long long a;
    int b;
    unsigned c;
};
}

extern "C" void sub_140ba9980(unsigned long long input, unsigned long long sys, unsigned long long* entityIds /* src: GUESS (medium) */, int entCount /* src: GUESS (medium) */) {
    Frame f;
    long long i = 0;
    long long n = entCount;
    unsigned long long world = ((Struct_140ba9980_a3*)(*entityIds))->world;
    f.vt = hkEntitySelectorListed_vftable;
    f.a = 0;
    f.b = 0;
    f.c = 0xFFFFFFFF;
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(&f.a);
    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&f.a, hkContainerHeapAllocator_s_alloc, entCount);
    if (n > 0) {
        do {
            hkMapBase_insert_a6a60((Map*)&f.a, hkContainerHeapAllocator_s_alloc, entityIds[i], 1);
            ++i;
        } while (i < n);
    }
    hkpSaveContactPointsUtil_loadContactPointsInternal(input, sys, world, &f.vt);
    hkMapBase_clearAndDeallocate_a66b0(&f.a, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&f.a);
}
