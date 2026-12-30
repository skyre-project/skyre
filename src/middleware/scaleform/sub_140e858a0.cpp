// name: GRasterizer::ClearAndRelease  // src: SCALEFORM_SDK (similar code, object vote 0.986, 1 matched callees agree; declared void GRasterizer::ClearAndRelease(void))
// Resets a record at +0x20..+0x9F: sentinel fields, helper call on +0x20, two vslot+0x60 calls on DAT_143275ae0.
#include "types/GRasterizer.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e858a0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e858a0_p_2 {
    unsigned char _pad_0[0x74];
    unsigned char currCellY[0x4];  // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e858a0_p_2) == 0x78, "Struct_140e858a0_p_2 layout");
}

extern "C" void GArrayPagedBase_ClearAndRelease_85810(void* p);  // 140e85810
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e858a0(GRasterizer* p) {
    p->SortedCells_Size = 0;
    p->Cells_Size = 0;
    p->SortedYs_Size = 0;
    p->CurrCell_x = 0x7fffffff;
    *(long long*)((Struct_140e858a0_p_2*)p)->currCellY = 0x7fffffff;
    p->CurrCell_Area = 0;
    p->MinX = 0x7fffffff;
    p->MinY = 0x7fffffff;
    p->MaxX = 0x80000001u;
    p->MaxY = 0x80000001u;
    *(long long*)&p->StartX = 0;
    *(long long*)&p->LastX = 0;
    GArrayPagedBase_ClearAndRelease_85810(&p->Cells_Size);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(p->SortedCells_Data));
    p->SortedCells_Capacity = 0;
    p->SortedCells_Size = 0;
    p->SortedCells_Data = 0;
    __int64 result = ((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, p->SortedYs_Data);
    p->SortedYs_Capacity = 0;
    p->SortedYs_Size = 0;
    p->SortedYs_Data = 0;
    return result;
}
