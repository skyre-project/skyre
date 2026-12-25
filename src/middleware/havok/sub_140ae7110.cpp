// name: hkbBehaviorReferenceGenerator::getChildren  // src: LE_MAP (?getChildren@hkbBehaviorReferenceGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbBehaviorReferenceGenerator)
// Conditionally initialises *a3's target from a1+0x50, allocating via sub_140aa36f0 when the count is < 1; sets flags when a2&1.
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae7110_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae7110_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x2];
    char unk0A;  // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140ae7110_a3) == 0x10, "Struct_140ae7110_a3 layout");
}

namespace {
// Struct_140ae7110_rcx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae7110_rcx {
    void* unk00;  // 00
    unsigned char _pad_8[0x2];
    char unk0A;  // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140ae7110_rcx) == 0x10, "Struct_140ae7110_rcx layout");
}

namespace {
// Struct_140ae7110_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae7110_v6 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140ae7110_v6) == 0x10, "Struct_140ae7110_v6 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140ae7110(hkbBehaviorReferenceGenerator* a1, int a2, Struct_140ae7110_a3* a3) {
    if (a1->behavior && (a2 & 4) == 0) {
        Struct_140ae7110_v6* v6 = (Struct_140ae7110_v6*)a3->unk00;
        int e = v6->unk0C & 0x3fffffff;
        if (e < 1) {
            int n = e + e;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)v6, n > 1 ? n : 1, 0x10);
        }
        v6->unk08 = 1;
        void** rax = (void**)a3->unk00;
        void* rcx = *rax;
        *(void**)rcx = a1->behavior;
        if (a2 & 1) {
            void** rax2 = (void**)a3->unk00;
            Struct_140ae7110_rcx* rcx2 = (Struct_140ae7110_rcx*)*rax2;
            rcx2->unk0A = 1;
            a3->unk0A = 1;
        }
    }
}
