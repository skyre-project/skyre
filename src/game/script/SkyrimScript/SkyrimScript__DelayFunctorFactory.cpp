// SkyrimScript__DelayFunctorFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__DelayFunctorFactory.h
#include "types/SkyrimScript__DelayFunctorFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_14198a618[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409b2a50  name: SkyrimScript::DelayFunctorFactory::`scalar deleting destructor'  // src: LE_MAP (??_GDelayFunctorFactory@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::DelayFunctorFactory)
// sub_1409b2a50: SkyrimScript::DelayFunctorFactory scalar deleting dtor (vftable set, optional free(this,8)).
SkyrimScript__DelayFunctorFactory* SkyrimScript__DelayFunctorFactory::Destruct_1409b2a50(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409b2a50);
    // Install the DelayFunctorFactory vftable before any optional free.
    *(char**)this = SkyrimScript_DelayFunctorFactory_vftable;
    // Bit 0 of the flags requests freeing the object (size 8 in the call).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
