// name: GHeapRoot::GetStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.939; declared void GHeapRoot::GetStats(GMemoryHeap::RootStats *)const)
// sub_14117d400: lock object at +0x888, snapshot timing/state fields into out[0..7], unlock
#include "types/GHeapRoot.h"
#include <windows.h>

namespace {
// Struct_14117d400_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117d400_a1 {
    unsigned char _pad_0[0x888];
    unsigned char unk888[0x8];  // 888  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117d400_a1) == 0x890, "Struct_14117d400_a1 layout");
}

namespace {
// Struct_14117d400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117d400_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117d400_unk00) == 0x68, "Struct_14117d400_unk00 layout");
}

extern "C" void sub_14117d400(GHeapRoot* a1, __int64* a2) {
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_14117d400_a1*)a1)->unk888);
    a2[0] = (*(__int64 (**)(void*))((Struct_14117d400_unk00*)a1->SysAllocWrapper)->unk58)(a1);
    a2[1] = (*(__int64 (**)(void*))((Struct_14117d400_unk00*)a1->SysAllocWrapper)->unk60)(a1);
    a2[2] = a1->Starter_Granulator_Footprint;
    a2[3] = (long long)a1->Starter_Granulator_Footprint - ((long long)a1->Starter_Granulator_Allocator_FreeBlocks << (long long)a1->Starter_Granulator_Allocator_MinShift);
    a2[4] = a1->Bookkeeper_Footprint;
    a2[5] = (long long)a1->Bookkeeper_Footprint - ((long long)a1->Bookkeeper_Allocator_Bin_FreeBlocks << (long long)a1->Bookkeeper_Allocator_MinAlignShift);
    a2[6] = 0;
    a2[7] = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_14117d400_a1*)a1)->unk888);
}
