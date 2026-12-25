// NiPSysModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysModifier.cpp.
#include "types/NiPSysModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141a607a0[];
extern "C" char vtbl_1417fffb8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long DAT_14331c620;

// sub_140fa1360  name: NiPSysModifier::~NiPSysModifier  // src: GUESS (confidence: high) (restores base vtable, releases name string at +0x10, decrements live-object counter; all named calle)
// sub_140fa1360 -- NiPSysModifier-derived destructor body: restore vtables, release the name
// string (+0x10), decrement the global live-object counter DAT_14331c620.
void NiPSysModifier::Destruct() {
    SKD_FN(140fa1360);
    (*(const NiPSysModifier_vtbl**)(this)) = (const NiPSysModifier_vtbl*)vtbl_141a607a0;
    BSFixedString_Release(&this->name);  // name lives at +0x10
    (*(const NiPSysModifier_vtbl**)(this)) = (const NiPSysModifier_vtbl*)vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}
