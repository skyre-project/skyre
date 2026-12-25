// ReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReferenceEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ReferenceEffect.cpp.
#include "types/TESForm.h"
#include "types/ReferenceEffect.h"
#include "types/Actor.h"
#include "mem_tag_ref20_rwlock_guards.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0

// sub_1405db670  name: ReferenceEffect::GetTargetActor  // src: FO4_PDB (order: between 1405db5e0 and 1405db6e0; position, no other candidate close, 2 direct neighbours paired; FO4 size 81, here 100)
// sub_1405db670 -- resolve the handle at +0x38 to an object and return it if it is type 0x3e (else null).
Actor* ReferenceEffect::GetTargetActor() {
    SKD_FN(1405db670);
    char* obj = 0;  // src: GUESS (medium) resolved object from handle
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &obj);
    Ref20 ref;  // src: GUESS (low) holder for the resolved pointer
    ref.p = obj;
    Actor* actor = 0;  // src: GUESS (medium) result, null unless formType matches
    if (obj != 0 && ((TESForm*)obj)->formType == 0x3e) actor = (Actor*)obj;
    return actor;
}
