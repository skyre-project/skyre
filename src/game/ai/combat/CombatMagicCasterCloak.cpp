// CombatMagicCasterCloak: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterCloak.h
#include "types/CombatInventoryItemMagic.h"
#include "types/NiRefObject.h"
#include "types/CombatMagicCasterCloak.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// the magic item held at +0x10: releasing its last reference destroys it
struct HeldItemRef_14083f2f0 {
    CombatInventoryItemMagic* item;
    ~HeldItemRef_14083f2f0() {
        if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
            ((NiRefObject*)item)->DeleteThis();
    }
};
}

// sub_14083f2f0  name: CombatMagicCasterCloak::~CombatMagicCasterCloak  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterCloak() override)
// sub_14083f2f0: CombatMagicCaster ctor-style vtable set, release held refcounted ptr at +0x10, call sub_140854f30, conditionally sub_1415a743c(this, 0x20).
// body: MUDCRAB (skyrim/ai/combat/CombatMagicCasterCloak_83f2f0.cpp)
CombatMagicCasterCloak* CombatMagicCasterCloak::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14083f2f0);
    *(void**)this = CombatMagicCaster_vftable;
    {
        // the held item is released before the base destructor runs
        HeldItemRef_14083f2f0 held{this->inventoryItem};
    }
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
