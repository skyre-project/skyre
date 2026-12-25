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

extern "C" CombatMagicCaster* sub_14084ccb0(CombatMagicCaster* self /* src: GUESS (high) */, volatile long* target /* src: GUESS (medium) */) {
    // Vtable is set to the base class first, then overwritten with the derived one.
    *(void**)self = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = CombatMagicCaster_vftable;
    *(volatile long**)&self->inventoryItem = target;
    if (target) {
        // Hold a reference on the target while this object keeps it.
        _InterlockedIncrement(target + 2);
        target = *(volatile long**)&self->inventoryItem;
    }
    // Cache the target's vfunc+0xB0 result at +0x18.
    self->magicItem = ((CombatInventoryItemMagic*)target)->GetMagic();
    *(void**)self = CombatMagicCasterTargetEffect_vftable;
    return self;  // src: GUESS (low)
}
