// name: GridCellArray::~GridCellArray  // src: COMMONLIB (vtable slot 0x0: ~GridCellArray() override)
// GridCellArray scalar deleting dtor (sub_140227b60): vtbl set, base dtor, pool release, optional free(0x30).
#include "types/MemoryManager.h"
#include "types/GridCellArray.h"
#include "global_names.h"  // global names
// Opaque_140227b60_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140227b60_v5;
extern "C" char* DAT_14219ded8;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" void* DAT_1418045e0[];

extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" void GridArray_dtor_26c20(void** a);  // 140226c20
extern "C" void GridArray_KillAll(void*** a);  // 140226cd0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void TESObjectCELL_KillStatics();  // 1402cc790

extern "C" void** sub_140227b60(GridCellArray* self, char flags) {
    *((void**)self) = GridCellArray_vftable;
    GridArray_KillAll((void***)self);
    if ((unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler))
        TESObjectCELL_KillStatics();
    Opaque_140227b60_v5* cells = (Opaque_140227b60_v5*)self->cells;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(cells, false);
    GridArray_dtor_26c20((void**)self);
    if (flags & 1)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)self, 0x30);
    return ((void**)self);
}
