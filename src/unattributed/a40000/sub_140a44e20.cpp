// name: Papyrus_ObjectReference_SetContainerAllowStolenItems  // src: EXE (Papyrus native registration "ObjectReference"."SetContainerAllowStolenItems")
// sub_140a44e20: if sub_1402e8660(a3) is non-null, call sub_1401e09f0(sub_1402e8660(a3), !a4 as byte).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESContainer.h"
#include "types/TESObjectREFR.h"

// Opaque_140a44e20_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a44e20_extra;
extern "C" void TESContainer_SetBlockStolenItems(char* a, unsigned char b);  // 1401e09f0

extern "C" void sub_140a44e20(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a44e20_extra* extra /* src: GUESS (low) */, TESObjectREFR* handle /* src: GUESS (medium) */, unsigned char clearFlag /* src: GUESS (medium) */) {
    if (handle->GetCalcLevel()) {
        TESContainer* target = handle->GetCalcLevel();  // src: GUESS (medium)
        TESContainer_SetBlockStolenItems((char*)target, clearFlag ^ 1);
    }
}
