// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
using namespace papyrus;
extern "C" FunctionConstructor  // of the function classes
    BSScript_NF_util_NativeFunction1_ctor_1bf20;
extern "C" char  // vtables of the function classes
    vtbl_14199c160[],
    vtbl_14199c220[], vtbl_14199c2e0[];
extern "C" Handler
    Papyrus_ReferenceAlias_AddInventoryEventFilter,
    Papyrus_ReferenceAlias_Clear, Papyrus_ReferenceAlias_GetReference, Papyrus_ReferenceAlias_ForceRefTo, Papyrus_ReferenceAlias_RemoveAllInventoryEventFilters, Papyrus_ReferenceAlias_RemoveInventoryEventFilter;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnVoid_Form = Function(BSScript_NF_util_NativeFunction1_ctor_1bf20);
constexpr Signature fnVoid = Function(vtbl_14199c160, kNone);
constexpr Signature fnReference = Function(vtbl_14199c220, kReference);
constexpr Signature fnVoid_Reference = Function(vtbl_14199c2e0, kNone, kReference);

constexpr Native kNatives[] = {
    {"AddInventoryEventFilter", Papyrus_ReferenceAlias_AddInventoryEventFilter, fnVoid_Form, kFromTasklets},
    {"Clear", Papyrus_ReferenceAlias_Clear, fnVoid, kFromTasklets},
    {"GetReference", Papyrus_ReferenceAlias_GetReference, fnReference, kFromTasklets},
    {"ForceRefTo", Papyrus_ReferenceAlias_ForceRefTo, fnVoid_Reference, kFromTasklets},
    {"RemoveAllInventoryEventFilters", Papyrus_ReferenceAlias_RemoveAllInventoryEventFilters, fnVoid, kFromTasklets},
    {"RemoveInventoryEventFilter", Papyrus_ReferenceAlias_RemoveInventoryEventFilter, fnVoid_Form, kFromTasklets},
};
}

// sub_140a1b7d0  name: SkyrimScript::BindBGSRefAliasToScript  // src: LE_MAP (?BindBGSRefAliasToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RemoveAllInventoryEventFilters")
// Makes the functions of quest aliases that stand for a reference known to the script machine (script class ReferenceAlias).
// static
void SkyrimScript::BindBGSRefAliasToScript(void* vm__p) {
    SKD_FN(140a1b7d0);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "ReferenceAlias", false, kNatives);
}
