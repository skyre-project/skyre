// name: GHeapRoot::GetStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.939; declared void GHeapRoot::GetStats(GMemoryHeap::RootStats *)const)
// sub_14117d400: lock object at +0x888, snapshot timing/state fields into out[0..7], unlock
#include "types/GHeapRoot.h"
#include <windows.h>

namespace {
// Struct_14117d400_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117d400_a1 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

extern "C" void sub_14117d400(GHeapRoot* heap /* src: GUESS (medium) */, __int64* statsOut /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_14117d400_a1*)heap)->lock);
    statsOut[0] = (*(__int64 (**)(void*))((Struct_14117d400_unk00*)heap->SysAllocWrapper)->unk58)(heap);
    statsOut[1] = (*(__int64 (**)(void*))((Struct_14117d400_unk00*)heap->SysAllocWrapper)->unk60)(heap);
    statsOut[2] = heap->Starter_Granulator_Footprint;
    statsOut[3] = (long long)heap->Starter_Granulator_Footprint - ((long long)heap->Starter_Granulator_Allocator_FreeBlocks << (long long)heap->Starter_Granulator_Allocator_MinShift);
    statsOut[4] = heap->Bookkeeper_Footprint;
    statsOut[5] = (long long)heap->Bookkeeper_Footprint - ((long long)heap->Bookkeeper_Allocator_Bin_FreeBlocks << (long long)heap->Bookkeeper_Allocator_MinAlignShift);
    statsOut[6] = 0;
    statsOut[7] = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_14117d400_a1*)heap)->lock);
}
