// name: ProcessLists::GetActorsFilter::`scalar deleting destructor'  // src: LE_MAP (??_GGetActorsFilter@ProcessLists@@UAEPAXI@Z, matched by vtable slot 0x0 of ProcessLists::GetActorsFilter)
// sub_1405d0210: ProcessLists::GetActorsFilter scalar deleting dtor (set vptr; if (flags&1) free(this, 8)).
#include "types/ProcessLists__GetActorsFilter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f8870[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" ProcessLists__GetActorsFilter* sub_1405d0210(ProcessLists__GetActorsFilter* self, char flags /* src: GUESS (medium) */) {
    *(char**)self = ProcessLists_GetActorsFilter_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
