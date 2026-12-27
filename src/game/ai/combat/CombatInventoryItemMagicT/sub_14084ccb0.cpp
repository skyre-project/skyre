// name: CombatMagicCasterTargetEffect::CombatMagicCasterTargetEffect  // src: GUESS (confidence: medium) (vtable set three times, refcount bumped on target and vfunc+0xB0 cached, so a constructor; class nam)
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCaster.h"
#include <intrin.h>
// sub_14084ccb0: ctor for CombatMagicCasterTargetEffect (NiRefObject base, refcounted target at +0x10, cached vfunc+0xB0 result at +0x18)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194be88[];
extern "C" volatile long DAT_14331c620;



// body: MUDCRAB (leaves/RefCasterCtor.cpp)
extern "C" CombatMagicCaster* sub_14084ccb0(CombatMagicCaster* self /* src: GUESS (high) */, volatile long* target /* src: GUESS (medium) */) throw(...) {
    // The vtable is set to the base class first, then overwritten with the derived one.
    *(void**)self = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = CombatMagicCaster_vftable;
    *(volatile long**)&self->inventoryItem = target;
    if (target)
        _InterlockedIncrement(target + 2);
    try {
        // Cache the target's vfunc+0xB0 result at +0x18.
        self->magicItem = self->inventoryItem->GetMagic();
    } catch (...) {
        // the caster did not keep the reference: drop it again, then pass the exception on
        if (self->inventoryItem)
            _InterlockedDecrement((volatile long*)self->inventoryItem + 2);
        throw;
    }
    *(void**)self = CombatMagicCasterTargetEffect_vftable;
    return self;  // src: GUESS (low)
}
