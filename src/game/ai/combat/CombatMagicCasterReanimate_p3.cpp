// CombatMagicCasterReanimate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterReanimate.h
#include "types/CombatInventoryItemMagicT.h"
#include "types/CombatMagicCasterReanimate.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_1419538e0[];
extern "C" long DAT_14331c620;
extern "C" void* NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
namespace {
struct RelGuard {
    volatile long* p;
    ~RelGuard() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

// sub_140837660  name: CombatMagicCasterReanimate::CombatMagicCasterReanimate  // src: FO4_PDB (CombatMagicCasterReanimate::CombatMagicCasterReanimate, vtref sim 0.87)
CombatMagicCasterReanimate* CombatMagicCasterReanimate::Construct(volatile long* caster /* src: GUESS (medium) */) {
    SKD_FN(140837660);
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = CombatMagicCaster_vftable;
    *(volatile long**)&this->inventoryItem = caster;
    if (caster) {
        _InterlockedIncrement(caster + 2);  // refcount lives at +0x8 of the caster
        caster = *(volatile long**)&this->inventoryItem;
    }
    this->magicItem =
        ((CombatInventoryItemMagicT*)caster)->GetMagic();  // vtable slot 0x16
    *(void**)this = CombatMagicCasterReanimate_vftable;
    this->aimController = nullptr;
    this->reanimateTarget = 0;
    return this;  // src: GUESS (low)
}

// sub_1408376f0  name: CombatMagicCasterReanimate::~CombatMagicCasterReanimate  // src: GUESS (confidence: high) (rewrites vtable slots, releases refs at +0x20 and +0x10, then tail-calls base dtor sub_140854f30)
// sub_1408376f0: CombatMagicCasterReanimate dtor body; releases +0x20 and +0x10 refs, tail-calls base dtor sub_140854f30.
void* CombatMagicCasterReanimate::Destruct() {
    SKD_FN(1408376f0);
    *((void**)this) = CombatMagicCasterReanimate_vftable;
    {
        RelGuard g{(volatile long*)((void**)this)[4]};
    }
    *((void**)this) = CombatMagicCaster_vftable;
    {
        RelGuard g{(volatile long*)((void**)this)[2]};
    }
    return NiRefObject_dtor_54f30(this);
}
