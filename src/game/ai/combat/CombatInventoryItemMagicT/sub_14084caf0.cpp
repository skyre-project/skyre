// name: CombatMagicCasterParalyze::CombatMagicCasterParalyze  // src: GUESS (confidence: high) (Sets vtable pointers in base-chain order, addrefs the stored ref, returns this; the comment names th)
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCaster.h"
#include "types/CombatMagicCaster.h"
#include <intrin.h>
#include "global_names.h"  // global names
// CombatMagicCasterParalyze ctor(this, refobj): builds NiRefObject/CombatMagicCaster base chain, stores ref + vfunc result.
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194c200[];
extern "C" volatile long DAT_14331c620;

extern "C" long long sub_14084caf0(CombatMagicCaster* ctorThis /* src: GUESS (medium) ctor this */, CombatInventoryItemMagic* refObj /* src: GUESS (medium) refobj from ctor comment */) {
    CombatMagicCaster* self = ctorThis;  // src: GUESS (medium) object under construction
    (*(void**)self) = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    (*(void**)self) = CombatMagicCaster_vftable;
    self->inventoryItem = refObj;
    if (refObj) {
        // addref the stored ref object
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        refObj = self->inventoryItem;
    }
    self->magicItem =
        refObj->GetMagic();
    (*(void**)self) = CombatMagicCasterParalyze_vftable;
    return (long long)ctorThis;
}
