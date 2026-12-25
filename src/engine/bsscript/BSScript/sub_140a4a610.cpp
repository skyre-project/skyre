// name: SkyrimScript::BindTESObjectREFRToScript  // src: LE_MAP (?BindTESObjectREFRToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RemoveDependentAnimatedObjectReference")
// Makes the functions of references known to the script machine (script class ObjectReference).
#include "papyrus_natives.h"
#include "global_names.h"  // global names

using namespace papyrus;

extern "C" FunctionConstructor  // of the function classes
    BSScript_NativeFunction0_TESObjectREFR_int_ctor,
    BSScript_NativeFunction0_TESObjectREFR_unsigned_int_ctor, BSScript_NativeFunction0_TESObjectREFR_float_ctor, BSScript_NF_util_NativeFunction0_ctor, BSScript_NativeFunction0_TESObjectREFR_void_ctor, BSScript_NativeFunction0_TESObjectREFR_bool_ctor, BSScript_NF_util_NativeFunction1_ctor_53ec0,
    NativeFunction1_TESObjectREFR_void_TESObjectREFR_ctor, BSScript_NF_util_NativeFunction1_ctor_54030, BSScript_NF_util_NativeFunction1_ctor_540e0, BSScript_NativeFunction1_TESObjectREFR_void_bool_ctor, BSScript_NativeFunction1_ctor_54220, BSScript_NF_util_NativeFunction1_ctor_542c0, BSScript_NativeFunction1_TESObjectREFR_bool_bool_ctor,
    BSScript_NativeFunction2_ctor_54420, NativeFunction8_ctor, NativeLatentFunction1_TESObjectREFR_void_float_ctor, BSScript_NF_util_LatentNativeFunction3_ctor;

extern "C" char  // vtables of the function classes
    vtbl_1419abc80[],
    vtbl_1419abf80[], vtbl_1419ac040[], vtbl_1419ac1c0[], vtbl_1419ac280[], vtbl_1419ac340[],
    vtbl_1419ac580[], vtbl_1419ac7c0[], vtbl_1419ac940[], vtbl_1419aca00[], vtbl_1419acac0[], vtbl_1419acb80[],
    vtbl_1419ace80[], vtbl_1419acf40[], vtbl_1419ad000[], vtbl_1419ad240[], vtbl_1419ad3c0[], vtbl_1419ad480[],
    vtbl_1419ad540[], vtbl_1419ad600[], vtbl_1419ad6c0[], vtbl_1419ad780[], vtbl_1419ad840[], vtbl_1419ad900[],
    vtbl_1419ad9c0[], vtbl_1419ada80[], vtbl_1419adc00[], vtbl_1419adcc0[], vtbl_1419add80[], vtbl_1419ade40[],
    vtbl_1419adf00[], vtbl_1419adfc0[], vtbl_1419ae080[], vtbl_1419ae140[], vtbl_1419ae200[], vtbl_1419ae2c0[],
    vtbl_1419ae380[], vtbl_1419ae440[], vtbl_1419ae5c0[], vtbl_1419ae680[], vtbl_1419ae740[], vtbl_1419ae800[],
    vtbl_1419ae8c0[], vtbl_1419ae980[], vtbl_1419aea40[], vtbl_1419aeb00[], vtbl_1419aebc0[], vtbl_1419aec80[],
    vtbl_1419aee00[], vtbl_1419af040[], vtbl_1419af100[], vtbl_1419af1c0[], vtbl_1419af280[], vtbl_1419af340[],
    vtbl_1419af400[], vtbl_1419af4c0[], vtbl_1419af580[], vtbl_1419af640[], vtbl_1419af700[];

extern "C" Handler
    Papyrus_ObjectReference_Activate,
    Papyrus_ObjectReference_AddInventoryEventFilter, Papyrus_ObjectReference_TetherToHorse, Papyrus_ObjectReference_AddDependentAnimatedObjectReference, Papyrus_ObjectReference_AddItem, Papyrus_ObjectReference_AddToMap, Papyrus_ObjectReference_SetContainerAllowStolenItems,
    Papyrus_ObjectReference_ApplyHavokImpulse, Papyrus_ObjectReference_BlockActivation, Papyrus_ObjectReference_CalculateEncounterLevel, Papyrus_ObjectReference_CanFastTravelToMarker, sub_140a451e0, Papyrus_ObjectReference_CreateDetectionEvent, Papyrus_ObjectReference_DamageObject,
    Papyrus_ObjectReference_Delete, Papyrus_ObjectReference_Disable, Papyrus_ObjectReference_DisableNoWait, Papyrus_ObjectReference_DropObject, Papyrus_ObjectReference_Enable, Papyrus_ObjectReference_EnableFastTravel, Papyrus_ObjectReference_EnableNoWait,
    Papyrus_ObjectReference_ForceAddRagdollToWorld, Papyrus_ObjectReference_ForceRemoveRagdollFromWorld, Papyrus_ObjectReference_GetActorOwner, sub_140a45810, Papyrus_ObjectReference_GetAngleX, Papyrus_ObjectReference_GetAngleY, Papyrus_ObjectReference_GetAngleZ,
    Papyrus_ObjectReference_GetAnimationVariableBool, Papyrus_ObjectReference_GetAnimationVariableInt, Papyrus_ObjectReference_GetAnimationVariableFloat, Papyrus_ObjectReference_GetBaseObject, sub_140a45b30, sub_140a5d690, sub_140a5d6a0,
    Papyrus_ObjectReference_GetDistance, Papyrus_ObjectReference_GetEditorLocation, Papyrus_ObjectReference_GetFactionOwner, Papyrus_ObjectReference_GetHeadingAngle, Papyrus_ObjectReference_GetHeight, sub_140a45ca0, sub_140a5d6c0,
    Papyrus_ObjectReference_GetKey, Papyrus_ObjectReference_GetLength, sub_140a5d6d0, Papyrus_ObjectReference_GetLockLevel, Papyrus_ObjectReference_GetMass, Papyrus_ObjectReference_GetNthLinkedRef, sub_140a45d60,
    sub_140a5d6e0, sub_140a45d70, sub_140a45d80, sub_140a45d90, sub_140a5d6f0, sub_140a5d700, sub_140a5d710,
    Papyrus_ObjectReference_GetWidth, sub_140a5d720, sub_140a5d730, Papyrus_ObjectReference_HasNode, Papyrus_ObjectReference_HasRefType, Papyrus_ObjectReference_IgnoreFriendlyHits, Papyrus_ObjectReference_InterruptCast,
    Papyrus_ObjectReference_Is3DLoaded, Papyrus_ObjectReference_IsActivateChild, sub_140a46040, Papyrus_ObjectReference_IsContainerEmpty, sub_140a5d740, sub_140a5d750, Papyrus_ObjectReference_IsFurnitureInUse,
    Papyrus_ObjectReference_IsFurnitureMarkerInUse, sub_140a5d760, Papyrus_ObjectReference_IsInDialogueWithPlayer, Papyrus_ObjectReference_IsLockBroken, Papyrus_ObjectReference_IsLocked, Papyrus_ObjectReference_IsMapMarkerVisible, Papyrus_ObjectReference_KnockAreaEffect,
    Papyrus_ObjectReference_Lock, Papyrus_ObjectReference_MoveTo, Papyrus_ObjectReference_MoveToInteractionLocation, Papyrus_ObjectReference_MoveToMyEditorLocation, Papyrus_ObjectReference_MoveToNode, Papyrus_ObjectReference_PlaceAtMe, Papyrus_ObjectReference_PlaceActorAtMe,
    Papyrus_ObjectReference_PlayAnimation, Papyrus_ObjectReference_PlayAnimationAndWait, Papyrus_ObjectReference_PlayGamebryoAnimation, Papyrus_ObjectReference_PlayImpactEffect, Papyrus_ObjectReference_PlaySyncedAnimationSS, Papyrus_ObjectReference_PlaySyncedAnimationAndWaitSS, Papyrus_ObjectReference_PlayTerrainEffect,
    Papyrus_ObjectReference_ProcessTrapHit, Papyrus_ObjectReference_PushActorAway, Papyrus_ObjectReference_RemoveAllInventoryEventFilters, Papyrus_ObjectReference_RemoveAllItems, Papyrus_ObjectReference_RemoveAllStolenItems, Papyrus_ObjectReference_RemoveDependentAnimatedObjectReference, Papyrus_ObjectReference_RemoveInventoryEventFilter,
    Papyrus_ObjectReference_RemoveItem, Papyrus_ObjectReference_Reset, Papyrus_ObjectReference_Say, Papyrus_ObjectReference_SendStealAlarm, Papyrus_ObjectReference_SetActorCause, Papyrus_ObjectReference_SetActorOwner, Papyrus_ObjectReference_SetAngle,
    Papyrus_ObjectReference_SetAnimationVariableBool, Papyrus_ObjectReference_SetAnimationVariableInt, Papyrus_ObjectReference_SetAnimationVariableFloat, sub_140a5d770, Papyrus_ObjectReference_SetScale, Papyrus_ObjectReference_SetFactionOwner, Papyrus_ObjectReference_SetLockLevel,
    Papyrus_ObjectReference_SetMotionType, Papyrus_ObjectReference_SetNoFavorAllowed, Papyrus_ObjectReference_SetOpen, Papyrus_ObjectReference_SetPosition, Papyrus_ObjectReference_TranslateTo, Papyrus_ObjectReference_SplineTranslateTo, Papyrus_ObjectReference_SplineTranslateToRefNode,
    Papyrus_ObjectReference_StopTranslation, Papyrus_ObjectReference_WaitForAnimationEvent;

namespace {
// The function classes, named by result and parameters; src: EXE (RTTI)
constexpr Signature fnBool_Reference_Bool = Function(vtbl_1419abc80, kBool, kReference, kBool);
constexpr Signature fnVoid_Form = Function(BSScript_NF_util_NativeFunction1_ctor_540e0);
constexpr Signature fnVoid_Reference = Function(NativeFunction1_TESObjectREFR_void_TESObjectREFR_ctor);
constexpr Signature fnBool_Reference = Function(BSScript_NF_util_NativeFunction1_ctor_542c0);
constexpr Signature latentVoid_Form_UInt_Bool =
    Latent(Function(vtbl_1419abf80, kBool, kForm, kUInt, kBool), vtbl_1419ac040, kNone);
constexpr Signature fnVoid_Bool = Function(BSScript_NativeFunction1_TESObjectREFR_void_bool_ctor);
constexpr Signature latentVoid_Float4 =
    Latent(Function(vtbl_1419ac1c0, kBool, kFloat, kFloat, kFloat, kFloat), vtbl_1419ac280, kNone);
constexpr Signature fnUInt_UInt = Function(vtbl_1419ac340, kUInt, kUInt);
constexpr Signature fnBool = Function(BSScript_NativeFunction0_TESObjectREFR_bool_ctor);
constexpr Signature fnVoid = Function(BSScript_NativeFunction0_TESObjectREFR_void_ctor);
constexpr Signature fnVoid_Actor_UInt = Function(vtbl_1419ac580, kNone, kActor, kUInt);
constexpr Signature latentVoid_Float = Function(NativeLatentFunction1_TESObjectREFR_void_float_ctor);
constexpr Signature latentVoid = Latent(Function(BSScript_NativeFunction0_TESObjectREFR_bool_ctor), vtbl_1419ac7c0, kNone);
constexpr Signature latentVoid_Bool = Latent(Function(BSScript_NativeFunction1_TESObjectREFR_bool_bool_ctor), vtbl_1419ac940, kNone);
constexpr Signature latentReference_Form_UInt =
    Latent(Function(vtbl_1419aca00, kBool, kForm, kUInt), vtbl_1419acac0, kReference);
constexpr Signature fnActorBase = Function(vtbl_1419acb80, kActorBase);
constexpr Signature fnUInt = Function(BSScript_NativeFunction0_TESObjectREFR_unsigned_int_ctor);
constexpr Signature fnFloat = Function(BSScript_NativeFunction0_TESObjectREFR_float_ctor);
constexpr Signature fnBool_String = Function(BSScript_NativeFunction1_ctor_54220);
constexpr Signature fnInt_String = Function(vtbl_1419ace80, kInt, kString);
constexpr Signature fnFloat_String = Function(vtbl_1419acf40, kFloat, kString);
constexpr Signature fnForm = Function(vtbl_1419ad000, kForm);
constexpr Signature fnInt = Function(BSScript_NativeFunction0_TESObjectREFR_int_ctor);
constexpr Signature fnLocation = Function(BSScript_NF_util_NativeFunction0_ctor);
constexpr Signature fnScene = Function(vtbl_1419ad240, kScene);
constexpr Signature fnFloat_Reference = Function(BSScript_NF_util_NativeFunction1_ctor_53ec0);
constexpr Signature fnFaction = Function(vtbl_1419ad3c0, kFaction);
constexpr Signature fnUInt_Form = Function(vtbl_1419ad480, kUInt, kForm);
constexpr Signature fnKey = Function(vtbl_1419ad540, kKey);
constexpr Signature fnReference_Keyword = Function(vtbl_1419ad600, kReference, kKeyword);
constexpr Signature fnReference_Int = Function(vtbl_1419ad6c0, kReference, kInt);
constexpr Signature fnCell = Function(vtbl_1419ad780, kCell);
constexpr Signature fnVoiceType = Function(vtbl_1419ad840, kVoiceType);
constexpr Signature fnWorldSpace = Function(vtbl_1419ad900, kWorldSpace);
constexpr Signature fnBool_Keyword = Function(vtbl_1419ad9c0, kBool, kKeyword);
constexpr Signature fnBool_LocationRefType = Function(vtbl_1419ada80, kBool, kLocationRefType);
constexpr Signature fnBool_Bool = Function(BSScript_NativeFunction1_TESObjectREFR_bool_bool_ctor);
constexpr Signature fnBool_UInt_Bool = Function(BSScript_NativeFunction2_ctor_54420);
constexpr Signature fnVoid_Float_Float = Function(vtbl_1419adc00, kNone, kFloat, kFloat);
constexpr Signature fnVoid_Bool_Bool = Function(vtbl_1419adcc0, kNone, kBool, kBool);
constexpr Signature latentVoid_Reference_Float_Float_Float_Bool =
    Latent(Function(vtbl_1419add80, kBool, kReference, kFloat, kFloat, kFloat, kBool), vtbl_1419ade40, kNone);
constexpr Signature latentVoid_Reference = Latent(Function(BSScript_NF_util_NativeFunction1_ctor_542c0), vtbl_1419adf00, kNone);
constexpr Signature latentVoid_Reference_String =
    Latent(Function(vtbl_1419adfc0, kBool, kReference, kString), vtbl_1419ae080, kNone);
constexpr Signature fnReference_Form_UInt_Bool_Bool = Function(vtbl_1419ae140, kReference, kForm, kUInt, kBool, kBool);
constexpr Signature fnActor_ActorBase_UInt_EncounterZone =
    Function(vtbl_1419ae200, kActor, kActorBase, kUInt, kEncounterZone);
constexpr Signature latentBool_String_String =
    Latent(Function(vtbl_1419ae2c0, kBool, kString, kString), vtbl_1419ae380, kBool);
constexpr Signature fnBool_String_Bool_Float = Function(vtbl_1419ae440, kBool, kString, kBool, kFloat);
constexpr Signature fnBool_ImpactDataSet_String_Float4_Bool_Bool = Function(NativeFunction8_ctor);
constexpr Signature fnBool_String_Reference_String = Function(vtbl_1419ae5c0, kBool, kString, kReference, kString);
constexpr Signature latentBool_String_String_Reference_String_String =
    Latent(Function(vtbl_1419ae680, kBool, kString, kString, kReference, kString, kString), vtbl_1419ae740, kBool);
constexpr Signature fnVoid_String_String = Function(vtbl_1419ae800, kNone, kString, kString);
constexpr Signature fnVoid_Reference_Float8_Int_Float =
    Function(vtbl_1419ae8c0, kNone, kReference, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kInt, kFloat);
constexpr Signature fnVoid_Actor_Float = Function(vtbl_1419ae980, kNone, kActor, kFloat);
constexpr Signature fnVoid_Reference_Bool_Bool = Function(vtbl_1419aea40, kNone, kReference, kBool, kBool);
constexpr Signature latentVoid_Form_UInt_Bool_Reference =
    Latent(Function(vtbl_1419aeb00, kBool, kForm, kUInt, kBool, kReference), vtbl_1419aebc0, kNone);
constexpr Signature fnVoid_Topic_Actor_Bool = Function(vtbl_1419aec80, kNone, kTopic, kActor, kBool);
constexpr Signature fnVoid_Actor = Function(BSScript_NF_util_NativeFunction1_ctor_54030);
constexpr Signature fnVoid_ActorBase = Function(vtbl_1419aee00, kNone, kActorBase);
constexpr Signature latentVoid_Float_Float_Float = Function(BSScript_NF_util_LatentNativeFunction3_ctor);
constexpr Signature fnVoid_String_Bool = Function(vtbl_1419af040, kNone, kString, kBool);
constexpr Signature fnVoid_String_Int = Function(vtbl_1419af100, kNone, kString, kInt);
constexpr Signature fnVoid_String_Float = Function(vtbl_1419af1c0, kNone, kString, kFloat);
constexpr Signature fnVoid_Faction = Function(vtbl_1419af280, kNone, kFaction);
constexpr Signature fnVoid_UInt = Function(vtbl_1419af340, kNone, kUInt);
constexpr Signature latentVoid_UInt_Bool = Latent(Function(BSScript_NativeFunction2_ctor_54420), vtbl_1419af400, kNone);
constexpr Signature fnVoid_Float8 =
    Function(vtbl_1419af4c0, kNone, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat);
constexpr Signature fnVoid_Float9 =
    Function(vtbl_1419af580, kNone, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat, kFloat);
constexpr Signature fnVoid_Reference_String_Float_Float_Float =
    Function(vtbl_1419af640, kNone, kReference, kString, kFloat, kFloat, kFloat);
constexpr Signature latentBool_String = Latent(Function(BSScript_NativeFunction1_ctor_54220), vtbl_1419af700, kBool);

constexpr Native kNatives[] = {
    {"Activate", Papyrus_ObjectReference_Activate, fnBool_Reference_Bool},
    {"AddInventoryEventFilter", Papyrus_ObjectReference_AddInventoryEventFilter, fnVoid_Form, kFromTasklets},
    {"TetherToHorse", Papyrus_ObjectReference_TetherToHorse, fnVoid_Reference},
    {"AddDependentAnimatedObjectReference", Papyrus_ObjectReference_AddDependentAnimatedObjectReference, fnBool_Reference},
    {"AddItem", Papyrus_ObjectReference_AddItem, latentVoid_Form_UInt_Bool, kFromTasklets},
    {"AddToMap", Papyrus_ObjectReference_AddToMap, fnVoid_Bool},
    {"SetContainerAllowStolenItems", Papyrus_ObjectReference_SetContainerAllowStolenItems, fnVoid_Bool, kFromTasklets},
    {"ApplyHavokImpulse", Papyrus_ObjectReference_ApplyHavokImpulse, latentVoid_Float4},
    {"BlockActivation", Papyrus_ObjectReference_BlockActivation, fnVoid_Bool},
    {"CalculateEncounterLevel", Papyrus_ObjectReference_CalculateEncounterLevel, fnUInt_UInt},
    {"CanFastTravelToMarker", Papyrus_ObjectReference_CanFastTravelToMarker, fnBool},
    {"ClearDestruction", sub_140a451e0, fnVoid},
    {"CreateDetectionEvent", Papyrus_ObjectReference_CreateDetectionEvent, fnVoid_Actor_UInt},
    {"DamageObject", Papyrus_ObjectReference_DamageObject, latentVoid_Float},
    {"Delete", Papyrus_ObjectReference_Delete, latentVoid},
    {"Disable", Papyrus_ObjectReference_Disable, latentVoid_Bool, kFromTasklets},
    {"DisableNoWait", Papyrus_ObjectReference_DisableNoWait, fnVoid_Bool, kFromTasklets},
    {"DropObject", Papyrus_ObjectReference_DropObject, latentReference_Form_UInt},
    {"Enable", Papyrus_ObjectReference_Enable, latentVoid_Bool, kFromTasklets},
    {"EnableFastTravel", Papyrus_ObjectReference_EnableFastTravel, fnVoid_Bool},
    {"EnableNoWait", Papyrus_ObjectReference_EnableNoWait, fnVoid_Bool, kFromTasklets},
    {"ForceAddRagdollToWorld", Papyrus_ObjectReference_ForceAddRagdollToWorld, latentVoid},
    {"ForceRemoveRagdollFromWorld", Papyrus_ObjectReference_ForceRemoveRagdollFromWorld, latentVoid},
    {"GetActorOwner", Papyrus_ObjectReference_GetActorOwner, fnActorBase},
    {"GetAllItemsCount", sub_140a45810, fnUInt},
    {"GetAngleX", Papyrus_ObjectReference_GetAngleX, fnFloat},
    {"GetAngleY", Papyrus_ObjectReference_GetAngleY, fnFloat},
    {"GetAngleZ", Papyrus_ObjectReference_GetAngleZ, fnFloat},
    {"GetAnimationVariableBool", Papyrus_ObjectReference_GetAnimationVariableBool, fnBool_String},
    {"GetAnimationVariableInt", Papyrus_ObjectReference_GetAnimationVariableInt, fnInt_String},
    {"GetAnimationVariableFloat", Papyrus_ObjectReference_GetAnimationVariableFloat, fnFloat_String},
    {"GetBaseObject", Papyrus_ObjectReference_GetBaseObject, fnForm},
    {"GetCurrentDestructionStage", sub_140a45b30, fnInt},
    {"GetCurrentLocation", sub_140a5d690, fnLocation},
    {"GetCurrentScene", sub_140a5d6a0, fnScene},
    {"GetDistance", Papyrus_ObjectReference_GetDistance, fnFloat_Reference},
    {"GetEditorLocation", Papyrus_ObjectReference_GetEditorLocation, fnLocation},
    {"GetFactionOwner", Papyrus_ObjectReference_GetFactionOwner, fnFaction},
    {"GetHeadingAngle", Papyrus_ObjectReference_GetHeadingAngle, fnFloat_Reference},
    {"GetHeight", Papyrus_ObjectReference_GetHeight, fnFloat},
    {"GetItemCount", sub_140a45ca0, fnUInt_Form},
    {"GetItemHealthPercent", sub_140a5d6c0, fnFloat},
    {"GetKey", Papyrus_ObjectReference_GetKey, fnKey},
    {"GetLength", Papyrus_ObjectReference_GetLength, fnFloat},
    {"GetLinkedRef", sub_140a5d6d0, fnReference_Keyword},
    {"GetLockLevel", Papyrus_ObjectReference_GetLockLevel, fnInt},
    {"GetMass", Papyrus_ObjectReference_GetMass, fnFloat},
    {"GetNthLinkedRef", Papyrus_ObjectReference_GetNthLinkedRef, fnReference_Int},
    {"GetOpenState", sub_140a45d60, fnUInt},
    {"GetParentCell", sub_140a5d6e0, fnCell},
    {"GetPositionX", sub_140a45d70, fnFloat},
    {"GetPositionY", sub_140a45d80, fnFloat},
    {"GetPositionZ", sub_140a45d90, fnFloat},
    {"GetScale", sub_140a5d6f0, fnFloat},
    {"GetTriggerObjectCount", sub_140a5d700, fnUInt},
    {"GetVoiceType", sub_140a5d710, fnVoiceType},
    {"GetWidth", Papyrus_ObjectReference_GetWidth, fnFloat},
    {"GetWorldSpace", sub_140a5d720, fnWorldSpace},
    {"HasEffectKeyword", sub_140a5d730, fnBool_Keyword},
    {"HasNode", Papyrus_ObjectReference_HasNode, fnBool_String},
    {"HasRefType", Papyrus_ObjectReference_HasRefType, fnBool_LocationRefType},
    {"IgnoreFriendlyHits", Papyrus_ObjectReference_IgnoreFriendlyHits, fnVoid_Bool},
    {"InterruptCast", Papyrus_ObjectReference_InterruptCast, fnVoid},
    {"Is3DLoaded", Papyrus_ObjectReference_Is3DLoaded, fnBool},
    {"IsActivateChild", Papyrus_ObjectReference_IsActivateChild, fnBool_Reference},
    {"IsActivationBlocked", sub_140a46040, fnBool},
    {"IsContainerEmpty", Papyrus_ObjectReference_IsContainerEmpty, fnBool},
    {"IsDeleted", sub_140a5d740, fnBool},
    {"IsDisabled", sub_140a5d750, fnBool},
    {"IsFurnitureInUse", Papyrus_ObjectReference_IsFurnitureInUse, fnBool_Bool},
    {"IsFurnitureMarkerInUse", Papyrus_ObjectReference_IsFurnitureMarkerInUse, fnBool_UInt_Bool},
    {"IsIgnoringFriendlyHits", sub_140a5d760, fnBool},
    {"IsInDialogueWithPlayer", Papyrus_ObjectReference_IsInDialogueWithPlayer, fnBool},
    {"IsLockBroken", Papyrus_ObjectReference_IsLockBroken, fnBool},
    {"IsLocked", Papyrus_ObjectReference_IsLocked, fnBool},
    {"IsMapMarkerVisible", Papyrus_ObjectReference_IsMapMarkerVisible, fnBool},
    {"KnockAreaEffect", Papyrus_ObjectReference_KnockAreaEffect, fnVoid_Float_Float},
    {"Lock", Papyrus_ObjectReference_Lock, fnVoid_Bool_Bool},
    {"MoveTo", Papyrus_ObjectReference_MoveTo, latentVoid_Reference_Float_Float_Float_Bool},
    {"MoveToInteractionLocation", Papyrus_ObjectReference_MoveToInteractionLocation, latentVoid_Reference},
    {"MoveToMyEditorLocation", Papyrus_ObjectReference_MoveToMyEditorLocation, latentVoid},
    {"MoveToNode", Papyrus_ObjectReference_MoveToNode, latentVoid_Reference_String},
    {"PlaceAtMe", Papyrus_ObjectReference_PlaceAtMe, fnReference_Form_UInt_Bool_Bool},
    {"PlaceActorAtMe", Papyrus_ObjectReference_PlaceActorAtMe, fnActor_ActorBase_UInt_EncounterZone},
    {"PlayAnimation", Papyrus_ObjectReference_PlayAnimation, fnBool_String},
    {"PlayAnimationAndWait", Papyrus_ObjectReference_PlayAnimationAndWait, latentBool_String_String},
    {"PlayGamebryoAnimation", Papyrus_ObjectReference_PlayGamebryoAnimation, fnBool_String_Bool_Float},
    {"PlayImpactEffect", Papyrus_ObjectReference_PlayImpactEffect, fnBool_ImpactDataSet_String_Float4_Bool_Bool},
    {"PlaySyncedAnimationSS", Papyrus_ObjectReference_PlaySyncedAnimationSS, fnBool_String_Reference_String},
    {"PlaySyncedAnimationAndWaitSS", Papyrus_ObjectReference_PlaySyncedAnimationAndWaitSS, latentBool_String_String_Reference_String_String},
    {"PlayTerrainEffect", Papyrus_ObjectReference_PlayTerrainEffect, fnVoid_String_String},
    {"ProcessTrapHit", Papyrus_ObjectReference_ProcessTrapHit, fnVoid_Reference_Float8_Int_Float},
    {"PushActorAway", Papyrus_ObjectReference_PushActorAway, fnVoid_Actor_Float},
    {"RemoveAllInventoryEventFilters", Papyrus_ObjectReference_RemoveAllInventoryEventFilters, fnVoid, kFromTasklets},
    {"RemoveAllItems", Papyrus_ObjectReference_RemoveAllItems, fnVoid_Reference_Bool_Bool},
    {"RemoveAllStolenItems", Papyrus_ObjectReference_RemoveAllStolenItems, fnVoid_Reference},
    {"RemoveDependentAnimatedObjectReference", Papyrus_ObjectReference_RemoveDependentAnimatedObjectReference, fnBool_Reference},
    {"RemoveInventoryEventFilter", Papyrus_ObjectReference_RemoveInventoryEventFilter, fnVoid_Form, kFromTasklets},
    {"RemoveItem", Papyrus_ObjectReference_RemoveItem, latentVoid_Form_UInt_Bool_Reference},
    {"Reset", Papyrus_ObjectReference_Reset, latentVoid_Reference},
    {"Say", Papyrus_ObjectReference_Say, fnVoid_Topic_Actor_Bool},
    {"SendStealAlarm", Papyrus_ObjectReference_SendStealAlarm, fnVoid_Actor},
    {"SetActorCause", Papyrus_ObjectReference_SetActorCause, fnVoid_Actor},
    {"SetActorOwner", Papyrus_ObjectReference_SetActorOwner, fnVoid_ActorBase},
    {"SetAngle", Papyrus_ObjectReference_SetAngle, latentVoid_Float_Float_Float},
    {"SetAnimationVariableBool", Papyrus_ObjectReference_SetAnimationVariableBool, fnVoid_String_Bool},
    {"SetAnimationVariableInt", Papyrus_ObjectReference_SetAnimationVariableInt, fnVoid_String_Int},
    {"SetAnimationVariableFloat", Papyrus_ObjectReference_SetAnimationVariableFloat, fnVoid_String_Float},
    {"SetDestroyed", sub_140a5d770, fnVoid_Bool},
    {"SetScale", Papyrus_ObjectReference_SetScale, latentVoid_Float},
    {"SetFactionOwner", Papyrus_ObjectReference_SetFactionOwner, fnVoid_Faction},
    {"SetLockLevel", Papyrus_ObjectReference_SetLockLevel, fnVoid_UInt},
    {"SetMotionType", Papyrus_ObjectReference_SetMotionType, latentVoid_UInt_Bool},
    {"SetNoFavorAllowed", Papyrus_ObjectReference_SetNoFavorAllowed, fnVoid_Bool},
    {"SetOpen", Papyrus_ObjectReference_SetOpen, fnVoid_Bool},
    {"SetPosition", Papyrus_ObjectReference_SetPosition, latentVoid_Float_Float_Float},
    {"TranslateTo", Papyrus_ObjectReference_TranslateTo, fnVoid_Float8},
    {"SplineTranslateTo", Papyrus_ObjectReference_SplineTranslateTo, fnVoid_Float9},
    {"SplineTranslateToRefNode", Papyrus_ObjectReference_SplineTranslateToRefNode, fnVoid_Reference_String_Float_Float_Float},
    {"StopTranslation", Papyrus_ObjectReference_StopTranslation, fnVoid},
    {"WaitForAnimationEvent", Papyrus_ObjectReference_WaitForAnimationEvent, latentBool_String},
};
}

// Who waits for which animation event (WaitForAnimationEvent and the like); src: GUESS (confidence: medium) (handed to
// the registrations in sub_140a49640)
struct AnimationCallbackTable {
    void* unknown00;
    void* handlePolicy;                 // 08
    uint64_t lock;                      // 10
    unsigned char unknown18[0xC];
    uint32_t capacity;                  // 24
    uint32_t freeEntries;               // 28
    uint32_t lastFreeEntry;             // 2C
    const void* endOfChain;             // 30
    unsigned char unknown38[0x8];
    void* entries;  // 40
};
static_assert(offsetof(AnimationCallbackTable, endOfChain) == 0x30, "AnimationCallbackTable layout");
static_assert(sizeof(AnimationCallbackTable) == 0x48, "AnimationCallbackTable layout");

extern "C" AnimationCallbackTable DAT_14325a200;
extern "C" AnimationCallbackTable* DAT_143258ee8;  // the same table once it is ready
extern "C" char DAT_1420bccb0[];  // marks the end of a chain in all hash tables

// The table, made ready by its first use.
static __forceinline AnimationCallbackTable* AnimationCallbacks() {
    if (!GameScript_AnimCallbackMgr_pInstance) {
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.handlePolicy = nullptr;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.lock = 0;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.capacity = 0;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.freeEntries = 0;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.lastFreeEntry = 0;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.endOfChain = g_SkyrimScript_BindTESObjectREFRToScript_data;
        g_SkyrimScript_BindTESObjectREFRToScript_data_2.entries = nullptr;
        GameScript_AnimCallbackMgr_pInstance = &g_SkyrimScript_BindTESObjectREFRToScript_data_2;
    }
    return GameScript_AnimCallbackMgr_pInstance;
}

extern "C" void sub_140a4a610(VirtualMachine** vm) {
    game::AllocationTag tag(kBindingTag);
    AnimationCallbacks()->handlePolicy = (*vm)->GetObjectHandlePolicy1();
    BindNatives(vm, "ObjectReference", false, kNatives);
}
