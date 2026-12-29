// GuardActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuardActorPackageData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GuardActorPackageData.cpp.
#include "types/GuardActorPackageData.h"
#include "field_vcall_array_lock_bit_helpers.h"
struct TESForm;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" void TESObjectREFR_SetTargeted(TESForm*, bool);  // 1402e4920

// sub_1407bbf00  name: GuardActorPackageData::SetWarnedActor  // src: LE_MAP (?SetWarnedActor@GuardActorPackageData@@QAEXV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407bbf00 -- store the id at self+0xc, resolve its ref-counted object (sub_14018ff80) and, if found, notify it
// with sub_1402e4920(obj, 1); the temporary reference is released on exit.
void GuardActorPackageData::SetWarnedActor(unsigned* id /* src: GUESS (high) */) {
    SKD_FN(1407bbf00);
    // the stored id doubles as the handle that sub_14018ff80 resolves
    this->guardWarnedActorHandle = *id;
    RefP ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->guardWarnedActorHandle, &ref.p);
    if (ref.p) TESObjectREFR_SetTargeted((TESForm*)ref.p, true);
}
