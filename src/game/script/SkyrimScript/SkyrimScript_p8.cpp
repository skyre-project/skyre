// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
using namespace papyrus;
extern "C" FunctionConstructor  // of the function classes
    BSScript_NF_util_NativeFunction2_ctor_38e30;
extern "C" char  // vtables of the function classes
    vtbl_1419a4f50[],
    vtbl_1419a5010[], vtbl_1419a50d0[], vtbl_1419a5190[], vtbl_1419a5250[], vtbl_1419a53d0[],
    vtbl_1419a5490[], vtbl_1419a5550[];
extern "C" Handler
    sub_140a392a0,
    Papyrus_Form_GetGoldValue, Papyrus_Form_HasKeyword, sub_140a392b0, Papyrus_Form_RegisterForAnimationEvent, Papyrus_Form_RegisterForLOS, Papyrus_Form_RegisterForSingleLOSGain,
    Papyrus_Form_RegisterForSingleLOSLost, Papyrus_Form_RegisterForSingleUpdate, Papyrus_Form_RegisterForSingleUpdateGameTime, Papyrus_Form_RegisterForSleep, Papyrus_Form_RegisterForTrackedStatsEvent, Papyrus_Form_RegisterForUpdate, Papyrus_Form_RegisterForUpdateGameTime,
    Papyrus_Form_StartObjectProfiling, Papyrus_Form_StopObjectProfiling, Papyrus_Form_UnregisterForAnimationEvent, Papyrus_Form_UnregisterForLOS, Papyrus_Form_UnregisterForSleep, Papyrus_Form_UnregisterForTrackedStatsEvent, Papyrus_Form_UnregisterForUpdate,
    Papyrus_Form_UnregisterForUpdateGameTime;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnUInt = Function(vtbl_1419a4f50, kUInt);
constexpr Signature fnInt = Function(vtbl_1419a5010, kInt);
constexpr Signature fnBool_Keyword = Function(vtbl_1419a50d0, kBool, kKeyword);
constexpr Signature fnBool = Function(vtbl_1419a5190, kBool);
constexpr Signature fnBool_Reference_String = Function(vtbl_1419a5250, kBool, kReference, kString);
constexpr Signature fnVoid_Actor_Reference = Function(BSScript_NF_util_NativeFunction2_ctor_38e30);
constexpr Signature fnVoid_Float = Function(vtbl_1419a53d0, kNone, kFloat);
constexpr Signature fnVoid = Function(vtbl_1419a5490, kNone);
constexpr Signature fnVoid_Reference_String = Function(vtbl_1419a5550, kNone, kReference, kString);

constexpr Native kNatives[] = {
    {"GetFormID", sub_140a392a0, fnUInt},
    {"GetGoldValue", Papyrus_Form_GetGoldValue, fnInt},
    {"HasKeyword", Papyrus_Form_HasKeyword, fnBool_Keyword},
    {"PlayerKnows", sub_140a392b0, fnBool},
    {"RegisterForAnimationEvent", Papyrus_Form_RegisterForAnimationEvent, fnBool_Reference_String},
    {"RegisterForLOS", Papyrus_Form_RegisterForLOS, fnVoid_Actor_Reference},
    {"RegisterForSingleLOSGain", Papyrus_Form_RegisterForSingleLOSGain, fnVoid_Actor_Reference},
    {"RegisterForSingleLOSLost", Papyrus_Form_RegisterForSingleLOSLost, fnVoid_Actor_Reference},
    {"RegisterForSingleUpdate", Papyrus_Form_RegisterForSingleUpdate, fnVoid_Float},
    {"RegisterForSingleUpdateGameTime", Papyrus_Form_RegisterForSingleUpdateGameTime, fnVoid_Float},
    {"RegisterForSleep", Papyrus_Form_RegisterForSleep, fnVoid},
    {"RegisterForTrackedStatsEvent", Papyrus_Form_RegisterForTrackedStatsEvent, fnVoid},
    {"RegisterForUpdate", Papyrus_Form_RegisterForUpdate, fnVoid_Float},
    {"RegisterForUpdateGameTime", Papyrus_Form_RegisterForUpdateGameTime, fnVoid_Float},
    {"StartObjectProfiling", Papyrus_Form_StartObjectProfiling, fnVoid, kFromTasklets},
    {"StopObjectProfiling", Papyrus_Form_StopObjectProfiling, fnVoid, kFromTasklets},
    {"UnregisterForAnimationEvent", Papyrus_Form_UnregisterForAnimationEvent, fnVoid_Reference_String},
    {"UnregisterForLOS", Papyrus_Form_UnregisterForLOS, fnVoid_Actor_Reference},
    {"UnregisterForSleep", Papyrus_Form_UnregisterForSleep, fnVoid},
    {"UnregisterForTrackedStatsEvent", Papyrus_Form_UnregisterForTrackedStatsEvent, fnVoid},
    {"UnregisterForUpdate", Papyrus_Form_UnregisterForUpdate, fnVoid},
    {"UnregisterForUpdateGameTime", Papyrus_Form_UnregisterForUpdateGameTime, fnVoid},
};
}

// sub_140a37fe0  name: SkyrimScript::BindTESFormToScript  // src: LE_MAP (?BindTESFormToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RegisterForSingleUpdateGameTime")
// Makes the functions of everything that is a form known to the script machine (script class Form).
// static
void SkyrimScript::BindTESFormToScript(void* vm__p) {
    SKD_FN(140a37fe0);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Form", false, kNatives);
}
