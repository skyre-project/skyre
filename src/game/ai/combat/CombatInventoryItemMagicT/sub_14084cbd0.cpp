// name: CombatMagicCasterStagger::CombatMagicCasterStagger  // src: GUESS (confidence: high) (successive vtable writes to obj, refcount increment on stored arg, vfunc+0xB0 result stored at +0x18)
// sub_14084cbd0: CombatMagicCasterStagger ctor (ref-counted arg, vfunc+0xB0 result stored at +0x18)
#include "types/CombatInventoryItemMagicT.h"
#include "types/CombatMagicCaster.h"
#include "types/Struct_14084cbd0.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194b420[];
extern "C" long DAT_14331c620;

extern "C" void* sub_14084cbd0(CombatMagicCaster* obj /* src: GUESS (medium) */, CombatInventoryItemMagicT* refCounted /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: refCounted -> CombatInventoryItemMagicT)
    Struct_14084cbd0* const self_ = (Struct_14084cbd0*)obj;  // src: GUESS (medium)
    try {
        self_->unk00 = NiRefObject_vftable;
        self_->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        self_->unk00 = CombatMagicCaster_vftable;
        self_->inventoryItem = refCounted;
        if (refCounted) {
            // take a reference on the stored argument
            _InterlockedIncrement((volatile long*)&refCounted->_refCount);
            refCounted = (CombatInventoryItemMagicT*)self_->inventoryItem;
        }
        self_->magicItem = refCounted->GetMagic();
        self_->unk00 = CombatMagicCasterStagger_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
