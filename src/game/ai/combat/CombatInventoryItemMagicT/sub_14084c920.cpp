// name: CombatMagicCasterDisarm::CombatMagicCasterDisarm  // src: GUESS (confidence: medium) (sets vtables, refcounts the ref arg, caches a vcall+0xB0 result; ctor shape)
// ctor: CombatMagicCasterDisarm(refobj) -- stores vtables, refcounts arg, caches vcall(+0xB0) result
#include "types/CombatInventoryItemMagicT.h"
#include "types/CombatMagicCaster.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194b558[];
extern "C" long DAT_14331c620;

extern "C" CombatMagicCaster* sub_14084c920(CombatMagicCaster* self /* src: GUESS (high) */, CombatInventoryItemMagicT* refObj /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: refObj -> CombatInventoryItemMagicT)
    try {
        *(void**)self = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)self = CombatMagicCaster_vftable;
        *(volatile long**)&self->inventoryItem = (volatile long*)refObj;
        if (refObj) {
            _InterlockedIncrement((volatile long*)&refObj->_refCount);
            refObj = (CombatInventoryItemMagicT*)*(volatile long**)&self->inventoryItem;
        }
        // cache the result of the vcall at vtable offset 0xB0 on the ref object
        self->magicItem = refObj->GetMagic();
        *(void**)self = CombatMagicCasterDisarm_vftable;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
