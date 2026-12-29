// name: hkbBehaviorLinkingUtils::allocateBehaviorDataAndStringData  // src: FO4_PDB (hkbBehaviorLinkingUtils::allocateBehaviorDataAndStringData, vtref sim 0.64)
// sub_140b2ab00 -- ensure hkbBehaviorGraphData (+0x88) and its hkbBehaviorGraphStringData (+0x78) exist
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_140b2ab00_d: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkbBehaviorGraphData, field names from there)
struct Struct_140b2ab00_d {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6E];
    void* stringData;  // 78
};
static_assert(sizeof(Struct_140b2ab00_d) == 0x80, "Struct_140b2ab00_d layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" char vtbl_1419dd7a8[];
extern "C" void* hkbBehaviorGraphData_ctor(void* p);  // 140b004c0
extern "C" void hkbBehaviorGraph_setData(hkbBehaviorGraph* self, void* d);  // 140acd630
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void hkbBehaviorGraphData_setStringData(void* d, void* s);  // 140b00760
static __forceinline void* HkAlloc(int n) {
    void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** al = *(void***)&((hkMemoryRouter*)tls)->heap;
    return ((hkMemoryAllocator*)al)->blockAlloc(n);
}
extern "C" void sub_140b2ab00(hkbBehaviorGraph* self) {
    Struct_140b2ab00_d* d = (Struct_140b2ab00_d*)self->data;
    if (d == 0) {
        d = (Struct_140b2ab00_d*)HkAlloc(0x80);
        d->unk08 = 0x80;
        d = (Struct_140b2ab00_d*)hkbBehaviorGraphData_ctor(d);
        hkbBehaviorGraph_setData(self, d);
        hkReferencedObject_RemoveReference(d);
    }
    if (d->stringData == 0) {
        hkbBehaviorGraphStringData* p = (hkbBehaviorGraphStringData*)HkAlloc(0x50);
        *(unsigned*)((unsigned long long*)p + 1) = 0x1ffff;
        *(unsigned long long*)p = (unsigned long long)vtbl_1419dd7a8;
        ((unsigned long long*)p)[2] = 0;
        *(unsigned*)((unsigned long long*)p + 3) = 0;
        p->eventNames.capacityAndFlags = 0x80000000;
        ((unsigned long long*)p)[4] = 0;
        *(unsigned*)((unsigned long long*)p + 5) = 0;
        p->attributeNames.capacityAndFlags = 0x80000000;
        ((unsigned long long*)p)[6] = 0;
        *(unsigned*)((unsigned long long*)p + 7) = 0;
        p->variableNames.capacityAndFlags = 0x80000000;
        ((unsigned long long*)p)[8] = 0;
        *(unsigned*)((unsigned long long*)p + 9) = 0;
        p->characterPropertyNames.capacityAndFlags = 0x80000000;
        hkbBehaviorGraphData_setStringData(d, p);
        hkReferencedObject_RemoveReference(p);
    }
}
