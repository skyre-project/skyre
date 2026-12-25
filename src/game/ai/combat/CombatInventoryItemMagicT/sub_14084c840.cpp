// name: CombatMagicCasterBoundItem::CombatMagicCasterBoundItem  // src: GUESS (confidence: high) (writes vtables in sequence, AddRefs ref arg, caches ref->vfunc[0xB0] result at +0x18)
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCaster.h"
#include <intrin.h>
#include "global_names.h"  // global names
// CombatMagicCasterBoundItem ctor: NiRefObject base, AddRef(a2), caches a2->vfunc[0xB0]() at +0x18.
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194bb78[];
extern "C" volatile long DAT_14331c620;

extern "C" CombatMagicCaster* sub_14084c840(CombatMagicCaster* self /* src: GUESS (high) */, volatile long* ref /* src: GUESS (medium) */) {
    try {
        *(void**)self = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)self = CombatMagicCaster_vftable;
        *(volatile long**)&self->inventoryItem = ref;
        if (ref) {
            _InterlockedIncrement(ref + 2);
        }
        volatile long* target = *(volatile long**)&self->inventoryItem;  // src: GUESS (medium)
        self->magicItem = ((CombatInventoryItemMagic*)target)->GetMagic();
        *(void**)self = CombatMagicCasterBoundItem_vftable;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
