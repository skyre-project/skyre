// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
using namespace papyrus;
extern "C" char  // vtables of the function classes
    vtbl_14199b9f8[],
    vtbl_14199d9e0[], vtbl_14199daa0[], vtbl_14199db60[], vtbl_14199dc20[], vtbl_14199dce0[],
    vtbl_14199dda0[], vtbl_14199de60[], vtbl_14199df20[], vtbl_14199dfe0[], vtbl_14199e0a0[], vtbl_14199e160[];
extern "C" Handler
    Papyrus_Debug_CenterOnCell,
    Papyrus_Debug_CenterOnCellAndWait, Papyrus_Debug_PlayerMoveToAndWait, Papyrus_Debug_CloseUserLog, Papyrus_Debug_DebugChannelNotify, Papyrus_Debug_DumpAliasData, Papyrus_Debug_GetConfigName,
    Papyrus_Debug_GetPlatformName, Papyrus_Debug_GetVersionNumber, Papyrus_Debug_MessageBox, Papyrus_Debug_Notification, Papyrus_Debug_OpenUserLog, sub_140a1f600, Papyrus_Debug_SendAnimationEvent,
    sub_140a1f670, sub_140a1f680, Papyrus_Debug_StartScriptProfiling, Papyrus_Debug_StartStackProfiling, Papyrus_Debug_StopScriptProfiling, Papyrus_Debug_StopStackProfiling, Papyrus_Debug_TakeScreenshot,
    sub_140a1f9a0, TES_ToggleCollision_On, sub_140a1f9e0, Papyrus_Debug_Trace, Papyrus_Debug_TraceStack, Papyrus_Debug_TraceUser;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnVoid_String = Function(vtbl_14199b9f8, kNone, kString);
constexpr Signature latentFloat_String = Latent(Function(vtbl_14199d9e0, kBool, kString), vtbl_14199daa0, kFloat);
constexpr Signature fnVoid_String_String = Function(vtbl_14199db60, kNone, kString, kString);
constexpr Signature fnVoid_Quest = Function(vtbl_14199dc20, kNone, kQuest);
constexpr Signature latentString = Latent(Function(vtbl_14199dce0, kBool), vtbl_14199dda0, kString);
constexpr Signature fnBool_String = Function(vtbl_14199d9e0, kBool, kString);
constexpr Signature fnVoid = Function(vtbl_14199de60, kNone);
constexpr Signature fnVoid_Reference_String = Function(vtbl_14199df20, kNone, kReference, kString);
constexpr Signature fnVoid_Bool = Function(vtbl_14199dfe0, kNone, kBool);
constexpr Signature fnVoid_String_UInt = Function(vtbl_14199e0a0, kNone, kString, kUInt);
constexpr Signature fnBool_String_String_UInt = Function(vtbl_14199e160, kBool, kString, kString, kUInt);

constexpr Native kNatives[] = {
    {"CenterOnCell", Papyrus_Debug_CenterOnCell, fnVoid_String},
    {"CenterOnCellAndWait", Papyrus_Debug_CenterOnCellAndWait, latentFloat_String},
    {"PlayerMoveToAndWait", Papyrus_Debug_PlayerMoveToAndWait, latentFloat_String},
    {"CloseUserLog", Papyrus_Debug_CloseUserLog, fnVoid_String, kFromTasklets},
    {"DebugChannelNotify", Papyrus_Debug_DebugChannelNotify, fnVoid_String_String},
    {"DumpAliasData", Papyrus_Debug_DumpAliasData, fnVoid_Quest, kFromTasklets},
    {"GetConfigName", Papyrus_Debug_GetConfigName, latentString},
    {"GetPlatformName", Papyrus_Debug_GetPlatformName, latentString},
    {"GetVersionNumber", Papyrus_Debug_GetVersionNumber, latentString},
    {"MessageBox", Papyrus_Debug_MessageBox, fnVoid_String},
    {"Notification", Papyrus_Debug_Notification, fnVoid_String},
    {"OpenUserLog", Papyrus_Debug_OpenUserLog, fnBool_String, kFromTasklets},
    {"QuitGame", sub_140a1f600, fnVoid},
    {"SendAnimationEvent", Papyrus_Debug_SendAnimationEvent, fnVoid_Reference_String},
    {"SetFootIK", sub_140a1f670, fnVoid_Bool},
    {"SetGodMode", sub_140a1f680, fnVoid_Bool},
    {"StartScriptProfiling", Papyrus_Debug_StartScriptProfiling, fnVoid_String, kFromTasklets},
    {"StartStackProfiling", Papyrus_Debug_StartStackProfiling, fnVoid, kFromTasklets},
    {"StopScriptProfiling", Papyrus_Debug_StopScriptProfiling, fnVoid_String, kFromTasklets},
    {"StopStackProfiling", Papyrus_Debug_StopStackProfiling, fnVoid, kFromTasklets},
    {"TakeScreenshot", Papyrus_Debug_TakeScreenshot, fnVoid_String},
    {"ToggleAI", sub_140a1f9a0, fnVoid},
    {"ToggleCollisions", TES_ToggleCollision_On, fnVoid},
    {"ToggleMenus", sub_140a1f9e0, fnVoid},
    {"Trace", Papyrus_Debug_Trace, fnVoid_String_UInt, kFromTasklets},
    {"TraceStack", Papyrus_Debug_TraceStack, fnVoid_String_UInt, kFromTasklets},
    {"TraceUser", Papyrus_Debug_TraceUser, fnBool_String_String_UInt, kFromTasklets},
};
}

// sub_140a1fbf0  name: SkyrimScript::BindDebugToScript  // src: LE_MAP (?BindDebugToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "StartScriptProfiling")
// Makes the functions of the script class Debug known to the script machine.
// static
void SkyrimScript::BindDebugToScript(void* vm__p) {
    SKD_FN(140a1fbf0);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Debug", true, kNatives);
}
