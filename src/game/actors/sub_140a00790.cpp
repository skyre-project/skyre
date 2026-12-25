// name: Papyrus_Actor_GetCurrentPackage  // src: EXE (Papyrus native registration "Actor"."GetCurrentPackage")
// sub_140a00790: if sub_14067f680(a3) is non-null and sub_140497360 accepts it, return sub_140164cc0(a3+0x70) when non-null (tail call), else the first result.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
struct TESPackage;

// Opaque_140a00790_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00790_unusedB;
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" bool TESPackage_GetIsCreated(TESPackage* a);  // 140497360

extern "C" TESPackage* sub_140a00790(BSScript__Internal__VirtualMachine* unusedA /* src: GUESS (low) */, Opaque_140a00790_unusedB* unusedB /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    TESPackage* pkg = self->GetPackageSetAsPcurrent();  // src: GUESS (medium) (first package lookup on the actor)
    TESPackage* firstPkg = pkg;  // src: GUESS (medium) (copy of first lookup result, returned on fallback)
    if (pkg) {
        if (TESPackage_GetIsCreated(pkg) && ExtraDataList_GetPackageExtra(&self->extraList))  // src: GUESS (low)
            return ExtraDataList_GetPackageExtra(&self->extraList);
        else
            return firstPkg;  // src: GUESS (low)
    }
    return pkg;  // src: GUESS (low)
}
