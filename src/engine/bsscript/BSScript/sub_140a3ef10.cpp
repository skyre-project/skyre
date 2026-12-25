// name: SkyrimScript::BindTESObjectCELLToScript  // src: LE_MAP (?BindTESObjectCELLToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "SetFactionOwner")
// Makes the functions of cells known to the script machine (script class Cell).
#include "papyrus_natives.h"

using namespace papyrus;

extern "C" char  // vtables of the function classes
    vtbl_1419a7428[],
    vtbl_1419a74e8[], vtbl_1419a75a8[], vtbl_1419a7668[], vtbl_1419a7728[], vtbl_1419a77e8[],
    vtbl_1419a78a8[], vtbl_1419a7968[], vtbl_1419a7a28[], vtbl_1419a7ae8[];

extern "C" Handler
    Papyrus_Cell_GetActorOwner,
    Papyrus_Cell_GetFactionOwner, sub_140a3ff60, sub_140a3ff70, Papyrus_Cell_Reset, sub_140a3ff80, sub_140a3ff90,
    Papyrus_Cell_SetFogColor, Papyrus_Cell_SetFogPlanes, Papyrus_Cell_SetFogPower, sub_140a3ffb0;

namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnActorBase = Function(vtbl_1419a7428, kActorBase);
constexpr Signature fnFaction = Function(vtbl_1419a74e8, kFaction);
constexpr Signature fnBool = Function(vtbl_1419a75a8, kBool);
constexpr Signature fnVoid = Function(vtbl_1419a7668, kNone);
constexpr Signature fnVoid_ActorBase = Function(vtbl_1419a7728, kNone, kActorBase);
constexpr Signature fnVoid_Faction = Function(vtbl_1419a77e8, kNone, kFaction);
constexpr Signature fnVoid_UInt6 = Function(vtbl_1419a78a8, kNone, kUInt, kUInt, kUInt, kUInt, kUInt, kUInt);
constexpr Signature fnVoid_Float_Float = Function(vtbl_1419a7968, kNone, kFloat, kFloat);
constexpr Signature fnVoid_Float = Function(vtbl_1419a7a28, kNone, kFloat);
constexpr Signature fnVoid_Bool = Function(vtbl_1419a7ae8, kNone, kBool);

constexpr Native kNatives[] = {
    {"GetActorOwner", Papyrus_Cell_GetActorOwner, fnActorBase},
    {"GetFactionOwner", Papyrus_Cell_GetFactionOwner, fnFaction},
    {"IsAttached", sub_140a3ff60, fnBool},
    {"IsInterior", sub_140a3ff70, fnBool},
    {"Reset", Papyrus_Cell_Reset, fnVoid},
    {"SetActorOwner", sub_140a3ff80, fnVoid_ActorBase},
    {"SetFactionOwner", sub_140a3ff90, fnVoid_Faction},
    {"SetFogColor", Papyrus_Cell_SetFogColor, fnVoid_UInt6},
    {"SetFogPlanes", Papyrus_Cell_SetFogPlanes, fnVoid_Float_Float},
    {"SetFogPower", Papyrus_Cell_SetFogPower, fnVoid_Float},
    {"SetPublic", sub_140a3ffb0, fnVoid_Bool},
};
}

extern "C" void sub_140a3ef10(VirtualMachine** vm) {
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Cell", false, kNatives);
}
