// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
using namespace papyrus;
extern "C" FunctionConstructor  // of the function classes
    BSScript_NativeFunction0_BSScript_StaticFunctionTag_bool_ctor,
    BSScript_NativeFunction1_ctor_298f0, BSScript_NativeFunction1_ctor_29990, BSScript_NativeFunction1_ctor_29a20, BSScript_NF_util_NativeFunction1_ctor_29ab0, NativeFunction1_ctor_29b60, BSScript_NativeFunction1_ctor_29c10,
    BSScript_NF_util_NativeFunction4_ctor, BSScript_NF_util_NativeFunction5_ctor, NativeFunction5_ctor, BSScript_NativeFunction9_ctor, BSScript_NF_util_NativeLatentFunction10_ctor;
extern "C" char  // vtables of the function classes
    vtbl_14199d9e0[],
    vtbl_14199de60[], vtbl_14199e0a0[], vtbl_14199f918[], vtbl_14199f9d8[], vtbl_14199fc18[],
    vtbl_14199fcd8[], vtbl_14199fd98[], vtbl_14199ff18[], vtbl_14199ffd8[], vtbl_1419a02d8[], vtbl_1419a0398[],
    vtbl_1419a0458[], vtbl_1419a05d8[], vtbl_1419a0698[], vtbl_1419a0758[], vtbl_1419a0818[], vtbl_1419a08d8[],
    vtbl_1419a0998[], vtbl_1419a0a58[], vtbl_1419a0bd8[], vtbl_1419a0c98[], vtbl_1419a0d58[], vtbl_1419a0e18[],
    vtbl_1419a0ed8[], vtbl_1419a1118[], vtbl_1419a11d8[], vtbl_1419a1298[];
extern "C" Handler
    Papyrus_Game_AddAchievement,
    Papyrus_Game_AddPerkPoints, Papyrus_Game_AdvanceSkill, Papyrus_Game_AddHavokBallAndSocketConstraint, Papyrus_Game_RemoveHavokConstraints, Papyrus_Game_CalculateFavorCost, sub_140a2acf0,
    PlayerCharacter_ClearPrison_On, Papyrus_Game_DisablePlayerControls, Papyrus_Game_EnablePlayerControls, Papyrus_Game_EnableFastTravel, Papyrus_Game_FadeOutGame, Papyrus_Game_FastTravel, Papyrus_Game_FindClosestReferenceOfType,
    Papyrus_Game_FindClosestReferenceOfAnyTypeInList, Papyrus_Game_FindRandomReferenceOfType, Papyrus_Game_FindRandomReferenceOfAnyTypeInList, Papyrus_Game_FindClosestActor, Papyrus_Game_FindRandomActor, PlayerCamera_ForceThirdPerson_On, PlayerCamera_ForceFirstPerson_On,
    Papyrus_Game_ShowFirstPersonGeometry, sub_140a2ad40, Papyrus_Game_GetFormFromFile, Papyrus_Game_GetGameSettingFloat, Papyrus_Game_GetGameSettingInt, Papyrus_Game_GetGameSettingString, GetGlobal_24de0,
    Papyrus_Game_GetPlayerGrabbedRef, Papyrus_Game_GetPlayersLastRiddenHorse, Papyrus_Game_GetSunPositionX, Papyrus_Game_GetSunPositionY, Papyrus_Game_GetSunPositionZ, Papyrus_Game_GetRealHoursPassed, sub_140a250e0,
    sub_140a25100, Papyrus_Game_IncrementStat, PlayerControls_IsActivateDisabled_On, PlayerControls_IsPOVSwitchAllowed_On, sub_140a251d0, Papyrus_Game_IsFastTravelEnabled, sub_140a25210,
    Papyrus_Game_IsJournalControlsEnabled, sub_140a25230, sub_140a25250, sub_140a25270, sub_140a252a0, sub_140a252c0, Papyrus_Game_IsWordUnlocked,
    Papyrus_Game_PlayBink, RaceSexMenu_RefreshHeadParts_Thunk, sub_140a2ad90, Papyrus_Game_QueryStat, Papyrus_Game_QuitToMainMenu, sub_140a25460, Papyrus_Game_RequestModel,
    sub_140a254e0, sub_140a2ada0, Papyrus_Game_ServeTime, Papyrus_Game_SetBeastForm, PlayerCamera_SetCameraTarget_On, sub_140a25650, Papyrus_Game_SetInChargen,
    PlayerCharacter_SetAIDriven_On, Papyrus_Game_SetPlayerReportCrime, Papyrus_Game_SetSittingRotation, Papyrus_Game_ShakeCamera, Papyrus_Game_ShakeController, sub_140a2ae90, sub_140a2ad50,
    sub_140a2aeb0, Papyrus_Game_SetAllowFlyingMountLandingRequests, sub_140a255f0, sub_140a2ae80, sub_140a2ae70, sub_140a2aea0, Papyrus_Game_TeachWord,
    Papyrus_Game_TriggerScreenBlood, Papyrus_Game_UnlockWord, sub_140a2aee0, ReturnFalse_25980, Papyrus_Game_GetLocalizedNameForAmiibo, Return0xFFFFFFFF_25a50, EmptyFunction_25a60,
    ReturnFalse_25a30, ReturnFalse_25a40;
namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnVoid_Int = Function(vtbl_14199f918, kNone, kInt);
constexpr Signature fnVoid_String_Float = Function(vtbl_14199f9d8, kNone, kString, kFloat);
constexpr Signature latentBool_Reference_String_Reference_String_Float6 = Function(BSScript_NF_util_NativeLatentFunction10_ctor);
constexpr Signature latentBool_Reference_String_Reference_String =
    Latent(Function(vtbl_14199fc18, kBool, kReference, kString, kReference, kString), vtbl_14199fcd8, kBool);
constexpr Signature fnUInt_UInt = Function(vtbl_14199fd98, kUInt, kUInt);
constexpr Signature fnVoid = Function(vtbl_14199de60, kNone);
constexpr Signature fnVoid_Bool8_UInt = Function(BSScript_NativeFunction9_ctor);
constexpr Signature fnVoid_Bool = Function(BSScript_NativeFunction1_ctor_29c10);
constexpr Signature fnVoid_Bool_Bool_Float_Float = Function(vtbl_14199ff18, kNone, kBool, kBool, kFloat, kFloat);
constexpr Signature fnVoid_Reference = Function(vtbl_14199ffd8, kNone, kReference);
constexpr Signature fnReference_Form_Float4 = Function(NativeFunction5_ctor);
constexpr Signature fnReference_FormList_Float4 = Function(BSScript_NF_util_NativeFunction5_ctor);
constexpr Signature fnActor_Float4 = Function(BSScript_NF_util_NativeFunction4_ctor);
constexpr Signature fnForm_UInt = Function(vtbl_1419a02d8, kForm, kUInt);
constexpr Signature fnForm_UInt_String = Function(vtbl_1419a0398, kForm, kUInt, kString);
constexpr Signature fnFloat_String = Function(vtbl_1419a0458, kFloat, kString);
constexpr Signature fnInt_String = Function(BSScript_NativeFunction1_ctor_298f0);
constexpr Signature latentString_String = Latent(Function(vtbl_14199d9e0, kBool, kString), vtbl_1419a05d8, kString);
constexpr Signature fnActor = Function(vtbl_1419a0698, kActor);
constexpr Signature fnReference = Function(vtbl_1419a0758, kReference);
constexpr Signature fnFloat = Function(vtbl_1419a0818, kFloat);
constexpr Signature fnVoid_String = Function(BSScript_NativeFunction1_ctor_29990);
constexpr Signature fnVoid_String_UInt = Function(vtbl_14199e0a0, kNone, kString, kUInt);
constexpr Signature fnVoid_String_Int = Function(vtbl_1419a08d8, kNone, kString, kInt);
constexpr Signature fnBool = Function(BSScript_NativeFunction0_BSScript_StaticFunctionTag_bool_ctor);
constexpr Signature fnBool_WordOfPower = Function(vtbl_1419a0998, kBool, kWordOfPower);
constexpr Signature fnVoid_String_Bool4 = Function(vtbl_1419a0a58, kNone, kString, kBool, kBool, kBool, kBool);
constexpr Signature fnVoid_Actor = Function(BSScript_NF_util_NativeFunction1_ctor_29ab0);
constexpr Signature fnVoid_Bool_Bool_Bool = Function(vtbl_1419a0bd8, kNone, kBool, kBool, kBool);
constexpr Signature fnVoid_Float = Function(vtbl_1419a0c98, kNone, kFloat);
constexpr Signature fnVoid_Reference_Float_Float = Function(vtbl_1419a0d58, kNone, kReference, kFloat, kFloat);
constexpr Signature fnVoid_Float_Float_Float = Function(vtbl_1419a0e18, kNone, kFloat, kFloat, kFloat);
constexpr Signature fnVoid_ImageSpaceModifier = Function(vtbl_1419a0ed8, kNone, kImageSpaceModifier);
constexpr Signature fnVoid_WordOfPower = Function(NativeFunction1_ctor_29b60);
constexpr Signature fnVoid_UInt = Function(BSScript_NativeFunction1_ctor_29a20);
constexpr Signature fnBool_UInt = Function(vtbl_1419a1118, kBool, kUInt);
constexpr Signature fnString_UInt = Function(vtbl_1419a11d8, kString, kUInt);
constexpr Signature fnInt_UInt = Function(vtbl_1419a1298, kInt, kUInt);

constexpr Native kNatives[] = {
    {"AddAchievement", Papyrus_Game_AddAchievement, fnVoid_Int},
    {"AddPerkPoints", Papyrus_Game_AddPerkPoints, fnVoid_Int},
    {"AdvanceSkill", Papyrus_Game_AdvanceSkill, fnVoid_String_Float},
    {"AddHavokBallAndSocketConstraint", Papyrus_Game_AddHavokBallAndSocketConstraint, latentBool_Reference_String_Reference_String_Float6},
    {"RemoveHavokConstraints", Papyrus_Game_RemoveHavokConstraints, latentBool_Reference_String_Reference_String},
    {"CalculateFavorCost", Papyrus_Game_CalculateFavorCost, fnUInt_UInt},
    {"ClearTempEffects", sub_140a2acf0, fnVoid},
    {"ClearPrison", PlayerCharacter_ClearPrison_On, fnVoid},
    {"DisablePlayerControls", Papyrus_Game_DisablePlayerControls, fnVoid_Bool8_UInt},
    {"EnablePlayerControls", Papyrus_Game_EnablePlayerControls, fnVoid_Bool8_UInt},
    {"EnableFastTravel", Papyrus_Game_EnableFastTravel, fnVoid_Bool},
    {"FadeOutGame", Papyrus_Game_FadeOutGame, fnVoid_Bool_Bool_Float_Float},
    {"FastTravel", Papyrus_Game_FastTravel, fnVoid_Reference},
    {"FindClosestReferenceOfType", Papyrus_Game_FindClosestReferenceOfType, fnReference_Form_Float4},
    {"FindClosestReferenceOfAnyTypeInList", Papyrus_Game_FindClosestReferenceOfAnyTypeInList, fnReference_FormList_Float4},
    {"FindRandomReferenceOfType", Papyrus_Game_FindRandomReferenceOfType, fnReference_Form_Float4},
    {"FindRandomReferenceOfAnyTypeInList", Papyrus_Game_FindRandomReferenceOfAnyTypeInList, fnReference_FormList_Float4},
    {"FindClosestActor", Papyrus_Game_FindClosestActor, fnActor_Float4},
    {"FindRandomActor", Papyrus_Game_FindRandomActor, fnActor_Float4},
    {"ForceThirdPerson", PlayerCamera_ForceThirdPerson_On, fnVoid},
    {"ForceFirstPerson", PlayerCamera_ForceFirstPerson_On, fnVoid},
    {"ShowFirstPersonGeometry", Papyrus_Game_ShowFirstPersonGeometry, fnVoid_Bool},
    {"GetForm", sub_140a2ad40, fnForm_UInt, kFromTasklets},
    {"GetFormFromFile", Papyrus_Game_GetFormFromFile, fnForm_UInt_String, kFromTasklets},
    {"GetGameSettingFloat", Papyrus_Game_GetGameSettingFloat, fnFloat_String},
    {"GetGameSettingInt", Papyrus_Game_GetGameSettingInt, fnInt_String},
    {"GetGameSettingString", Papyrus_Game_GetGameSettingString, latentString_String},
    {"GetPlayer", GetGlobal_24de0, fnActor},
    {"GetPlayerGrabbedRef", Papyrus_Game_GetPlayerGrabbedRef, fnReference},
    {"GetPlayersLastRiddenHorse", Papyrus_Game_GetPlayersLastRiddenHorse, fnActor},
    {"GetSunPositionX", Papyrus_Game_GetSunPositionX, fnFloat},
    {"GetSunPositionY", Papyrus_Game_GetSunPositionY, fnFloat},
    {"GetSunPositionZ", Papyrus_Game_GetSunPositionZ, fnFloat},
    {"GetRealHoursPassed", Papyrus_Game_GetRealHoursPassed, fnFloat},
    {"IncrementSkill", sub_140a250e0, fnVoid_String},
    {"IncrementSkillBy", sub_140a25100, fnVoid_String_UInt},
    {"IncrementStat", Papyrus_Game_IncrementStat, fnVoid_String_Int},
    {"IsActivateControlsEnabled", PlayerControls_IsActivateDisabled_On, fnBool},
    {"IsCamSwitchControlsEnabled", PlayerControls_IsPOVSwitchAllowed_On, fnBool},
    {"IsFastTravelControlsEnabled", sub_140a251d0, fnBool},
    {"IsFastTravelEnabled", Papyrus_Game_IsFastTravelEnabled, fnBool},
    {"IsFightingControlsEnabled", sub_140a25210, fnBool},
    {"IsJournalControlsEnabled", Papyrus_Game_IsJournalControlsEnabled, fnBool},
    {"IsLookingControlsEnabled", sub_140a25230, fnBool},
    {"IsMenuControlsEnabled", sub_140a25250, fnBool},
    {"IsMovementControlsEnabled", sub_140a25270, fnBool},
    {"IsPlayerSungazing", sub_140a252a0, fnBool},
    {"IsSneakingControlsEnabled", sub_140a252c0, fnBool},
    {"IsWordUnlocked", Papyrus_Game_IsWordUnlocked, fnBool_WordOfPower},
    {"PlayBink", Papyrus_Game_PlayBink, fnVoid_String_Bool4},
    {"PrecacheCharGen", RaceSexMenu_RefreshHeadParts_Thunk, fnVoid},
    {"PrecacheCharGenClear", sub_140a2ad90, fnVoid},
    {"QueryStat", Papyrus_Game_QueryStat, fnInt_String},
    {"QuitToMainMenu", Papyrus_Game_QuitToMainMenu, fnVoid},
    {"RequestAutosave", sub_140a25460, fnVoid},
    {"RequestModel", Papyrus_Game_RequestModel, fnVoid_String},
    {"RequestSave", sub_140a254e0, fnVoid},
    {"SendWereWolfTransformation", sub_140a2ada0, fnVoid},
    {"ServeTime", Papyrus_Game_ServeTime, fnVoid},
    {"SetBeastForm", Papyrus_Game_SetBeastForm, fnVoid_Bool},
    {"SetCameraTarget", PlayerCamera_SetCameraTarget_On, fnVoid_Actor},
    {"SetHudCartMode", sub_140a25650, fnVoid_Bool},
    {"SetInChargen", Papyrus_Game_SetInChargen, fnVoid_Bool_Bool_Bool},
    {"SetPlayerAIDriven", PlayerCharacter_SetAIDriven_On, fnVoid_Bool},
    {"SetPlayerReportCrime", Papyrus_Game_SetPlayerReportCrime, fnVoid_Bool},
    {"SetSittingRotation", Papyrus_Game_SetSittingRotation, fnVoid_Float},
    {"ShakeCamera", Papyrus_Game_ShakeCamera, fnVoid_Reference_Float_Float},
    {"ShakeController", Papyrus_Game_ShakeController, fnVoid_Float_Float_Float},
    {"ShowTitleSequenceMenu", sub_140a2ae90, fnVoid},
    {"HideTitleSequenceMenu", sub_140a2ad50, fnVoid},
    {"StartTitleSequence", sub_140a2aeb0, fnVoid_String},
    {"SetAllowFlyingMountLandingRequests", Papyrus_Game_SetAllowFlyingMountLandingRequests, fnVoid_Bool},
    {"SetSunGazeImageSpaceModifier", sub_140a255f0, fnVoid_ImageSpaceModifier},
    {"ShowRaceMenu", sub_140a2ae80, fnVoid},
    {"ShowLimitedRaceMenu", sub_140a2ae70, fnVoid},
    {"ShowTrainingMenu", sub_140a2aea0, fnVoid_Actor},
    {"TeachWord", Papyrus_Game_TeachWord, fnVoid_WordOfPower},
    {"TriggerScreenBlood", Papyrus_Game_TriggerScreenBlood, fnVoid_UInt},
    {"UnlockWord", Papyrus_Game_UnlockWord, fnVoid_WordOfPower},
    {"UsingGamepad", sub_140a2aee0, fnBool},
    {"IsAmiiboSupported", ReturnFalse_25980, fnBool_UInt},
    {"GetLocalizedNameForAmiibo", Papyrus_Game_GetLocalizedNameForAmiibo, fnString_UInt},
    {"GetSecondsSinceLastAmiiboUsage", Return0xFFFFFFFF_25a50, fnInt_UInt},
    {"SaveSuccessfulAmiiboUsage", EmptyFunction_25a60, fnVoid_UInt},
    {"StartNFCDetection", ReturnFalse_25a30, fnBool},
    {"StopNFCDetection", ReturnFalse_25a40, fnBool},
};
}

// sub_140a25a70  name: SkyrimScript::BindGameToScript  // src: LE_MAP (?BindGameToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "FindClosestReferenceOfAnyTypeInList")
// Makes the functions of the script class Game known to the script machine.
// static
void SkyrimScript::BindGameToScript(void* vm__p) {
    SKD_FN(140a25a70);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "Game", true, kNatives);
}
