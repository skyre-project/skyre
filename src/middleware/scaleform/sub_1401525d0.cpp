// name: GetCostliestEffectFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GGetCostliestEffectFunctor@@UAEPAXI@Z, matched by vtable slot 0x0 of GetCostliestEffectFunctor)
#include "types/GetCostliestEffectFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1401525d0(GetCostliestEffectFunctor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x28);
    return self;
}
