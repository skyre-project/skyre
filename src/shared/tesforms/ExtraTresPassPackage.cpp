// ExtraTresPassPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTresPassPackage.h
#include "polymorphic_object.h"
#include "types/TrespassPackage.h"
#include "types/ExtraTresPassPackage.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e9cf8[];
extern "C" char DAT_1417e5f20[];

// sub_14017dd70  name: ExtraTresPassPackage::~ExtraTresPassPackage  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraTresPassPackage())
// sub_14017dd70: calls sub_140181a90; if (a2 & 1) calls sub_1415a743c(a1, 0x18); returns a1.
ExtraTresPassPackage* ExtraTresPassPackage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017dd70);
    this->Destruct();  // base destructor body (ExtraTresPassPackage::~ExtraTresPassPackage per known names)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140181a90  name: ExtraTresPassPackage::~ExtraTresPassPackage  // src: LE_MAP (??1ExtraTresPassPackage@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 10.4)
// ExtraTresPassPackage dtor: reset vptr, release member at +0x10, set BSExtraData vptr.
void** ExtraTresPassPackage::Destruct() {
    SKD_FN(140181a90);
    *((void**)this) = ExtraTresPassPackage_vftable;
    TESPackage* owned = (TESPackage*)(((void**)this)[2]);  // src: GUESS (low) member at +0x10
    if (owned) {
        owned->SetIsCreated(true);
        TrespassPackage* released = (TrespassPackage*)((void**)this)[2];  // src: GUESS (low) re-read of +0x10 after release call
        if (released)
            ((PolymorphicObject*)released)->DeletingDtor(1);
    }
    *((void**)this) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
