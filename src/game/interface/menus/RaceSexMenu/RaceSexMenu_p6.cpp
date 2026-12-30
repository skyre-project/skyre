// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with RaceSexMenu.cpp.
#include "types/RaceSexMenu.h"
#include "types/GFxValue.h"
#include <xmmintrin.h>
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names
#include "types/TESFullName.h"
#include "types/TESNPC.h"
#include "types/BSWin32SystemUtility.h"
#include "types/BSFaceGenNiNode.h"
#include <math.h>
#include "types/PlayerCharacter.h"
namespace {
// CameraPose: position + rotation quaternion, 0x1C bytes; src: SHAPE (class not known)
struct CameraPose {
    float pos[3];                       // 00
    float rot[4];                       // 0C
};
static_assert(sizeof(CameraPose) == 0x1C, "CameraPose layout");
}
extern "C" long long CameraTransitionState_Interpolate(void* transition, void* outPose);  // 1409737c0
extern "C" char DAT_1420bb890[];
extern "C" float DAT_1420bb894;
extern "C" float DAT_1420bb898;
extern "C" float DAT_1420bb89c;
extern "C" char DAT_1420bb8a0[];
extern "C" float DAT_1420bb8b0;
extern "C" float DAT_1420bb8b4;
extern "C" float DAT_1420bb8b8;
extern "C" char DAT_1420bb8bc[];
extern "C" float DAT_1420bb8cc;
extern "C" float DAT_1420bb8d0;
extern "C" unsigned char DAT_1420bb8d4;
extern "C" float DAT_1420bb830;
extern "C" char DAT_143258500[];
extern "C" char DAT_143258520[];
extern "C" unsigned int DAT_143275610;
struct Actor;
struct TESActorBase;
struct ControlMap;
struct PlayerCharacter;
// Opaque_140971fd0_menu: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140971fd0_menu;
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(void* a);  // 140cf98b0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" unsigned char ControlMap_SetTextEntryMode(ControlMap* a, bool b);  // 140cefd60
extern "C" void UI_PostStringMessage(Opaque_140971fd0_menu* a1, const char* src);
extern "C" void sub_1409720b0();
extern "C" PlayerCharacter* DAT_143230778;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char DAT_143204b30[];
namespace {
struct CbRec {
    unsigned long long a;
    void* f1;
    void* f2;
    unsigned long long c;
    int n;
    short w;
};
}
struct BSFaceGenNiNode;
struct TESNPC;
namespace {
// Struct_14096c470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096c470_self {
    unsigned char _pad_0[0x188];
    unsigned int subIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0xC];
    unsigned int typeIndex;  // 198  src: GUESS (low)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_14096c470_self) == 0x1A0, "Struct_14096c470_self layout");
}
extern "C" void* DAT_14219e5e0;
extern "C" float sub_1403bf300(void* a, void* b);
extern "C" void* TESNPC_GetMorphNameForSlider(int a, float b);  // 1403bf460
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSFaceGenManager_ApplyCharGenMorphToHead_329a0(void* a, BSFaceGenNiNode* b, TESNPC* c, void* d, float e);  // 1404329a0

// sub_1409691e0  name: RaceSexMenu::ZoomPC  // src: EXE (FxDelegate callback "ZoomPC" registered by sub_140968c50, vtable slot of that class)
// sub_1409691e0: starts a blend of the race menu camera between its two poses (143258500 / 143258520); the first menu
// argument (bool) picks the target. A blend still running starts the new one from where the camera is now.
void RaceSexMenu::ZoomPC() {
    SKD_FN(1409691e0);
    FxDelegateArgs* self /* src: GUESS (high) */ = (FxDelegateArgs*)this;
    if (!self->_handler)
        return;
    bool zoomIn = *((unsigned char*)&self->_args->Value) != 0;  // src: GUESS (medium) (GFxValue::ValueUnion::boolean)
    const CameraPose* to = (const CameraPose*)(zoomIn ? g_RaceSexMenu_data_3 : g_RaceSexMenu_data_2);  // src: GUESS (medium)
    const CameraPose* from;  // src: GUESS (medium)
    CameraPose current;  // src: GUESS (medium)
    if (!g_RaceSexMenu_flag) {
        current.pos[0] = 0.0f;
        current.pos[1] = 0.0f;
        current.pos[2] = 0.0f;
        CameraTransitionState_Interpolate(g_RaceSexMenu_data, &current);
        from = &current;
    } else {
        from = (const CameraPose*)(zoomIn ? g_RaceSexMenu_data_2 : g_RaceSexMenu_data_3);
    }
    g_RaceSexMenu_float = from->pos[0];
    g_RaceSexMenu_float_2 = from->pos[1];
    g_RaceSexMenu_float_3 = from->pos[2];
    _mm_store_ps((float*)g_RaceSexMenu_vector, _mm_loadu_ps(from->rot));
    g_RaceSexMenu_float_4 = to->pos[0];
    g_RaceSexMenu_float_5 = to->pos[1];
    g_RaceSexMenu_float_6 = to->pos[2];
    _mm_storeu_ps((float*)g_RaceSexMenu_vector_2, _mm_loadu_ps(to->rot));
    g_RaceSexMenu_flag = 0;
    g_RaceSexMenu_float_7 = fPlayerZoomTime_Interface;
    g_RaceSexMenu_float_8 = appTimer;
}

// sub_140969360  name: RaceSexMenu::ShowVirtualKeyboard  // src: EXE (FxDelegate callback "ShowVirtualKeyboard" registered by sub_140968c50, vtable slot of that class)
// sub_140969360: guarded chain of engine calls that dispatches a 0x20-byte callback record via vtable+0x58 and sets this+0x19D.
unsigned long long RaceSexMenu::ShowVirtualKeyboard() {
    SKD_FN(140969360);
    FxDelegateArgs* self /* src: GUESS (low) */ = (FxDelegateArgs*)this;
    BSWin32SystemUtility* util = BSWin32SystemUtility_func();  // src: GUESS (low)
    if (util->isRunningOnSteamDeck) {
        char* target = (char*)self->_handler;  // src: GUESS (low) (object stored at +0x18 of the argument)
        if (target) {
            ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
            CbRec rec;  // src: GUESS (medium)
            rec.a = 0;
            rec.f1 = nullptr;
            rec.c = 0;
            rec.f2 = nullptr;
            rec.w = 0;
            rec.n = 0x14;
            TESNPC* overlayOwner = (TESNPC*)Actor_GetActorBase((Actor*)g_pPlayer);  // src: GUESS (low)
            rec.a = (unsigned long long)static_cast<TESFullName&>(*overlayOwner).GetFullName();
            rec.f1 = (void*)UI_PostStringMessage;
            rec.f2 = (void*)sub_1409720b0;
            rec.n = 0x1a;
            char* callbackOwner = (char*)BSInputDeviceManager_QVkeyboard((*(char**)g_Main_ctor_ptr));  // src: GUESS (low)
            unsigned long long dispatchResult =  // src: GUESS (low)
                (*(unsigned long long (**)(char*, CbRec*))(*(char**)callbackOwner + 0x58))(callbackOwner, &rec);
            *(target + 0x19d) = 1;
            return dispatchResult;  // src: GUESS (low)
        }
    }
    return (unsigned long long)util;
}

// sub_14096c470  name: RaceSexMenu::ChangePreset  // src: GUESS (confidence: medium) (formats a label from value, stores value into the slot's float field, and refreshes the UI; caller i)
// scales/stores a per-slot float value via the runtime tables.
void RaceSexMenu::ChangePreset_14096c470(float value /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(14096c470);
    Struct_14096c470_self* self /* src: GUESS (high) */ = (Struct_14096c470_self*)this;
    unsigned floatMaxBits = 0x7F7FFFFFu;  // src: GUESS (high) FLT_MAX bit pattern, used as "no value" sentinel
    TESNPC* ctxA = (TESNPC*)((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
    BSFaceGenNiNode* ctxB = g_pPlayer->GetFaceNodeSkinned();  // src: GUESS (low)
    unsigned long long slotOffset = (unsigned long long)slotIndex * 0x138ull;  // src: GUESS (medium)
    unsigned long long typeIndex = self->typeIndex;  // src: GUESS (medium)
    char* tableA = *(char**)((char*)self + typeIndex * 0x18ull + 0x140);  // src: GUESS (low)
    unsigned long long subIndex = self->subIndex;  // src: GUESS (low)
    char* entry = *(char**)(tableA + subIndex * 0x28ull + 8);  // src: GUESS (low)
    unsigned int slotId = *(unsigned int*)(entry + slotOffset + 0x124);  // src: GUESS (medium)
    unsigned long long ctxC = ((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
    float scaledValue = sub_1403bf300((char*)ctxC, (char*)(unsigned long long)slotId);  // src: GUESS (medium)
    if (scaledValue == *(float*)&floatMaxBits)
        scaledValue = 0.5f;
    const char* label = (const char*)TESNPC_GetMorphNameForSlider(slotId, value);  // src: GUESS (medium)
    char* strResult;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&strResult, label);
    BSFaceGenManager_ApplyCharGenMorphToHead_329a0(BSFaceGenManager_pInstance, ctxB, ctxA, &strResult, fabsf(value) - fabsf(scaledValue));  // Menu_DispatchWithFrame
    TESNPC* ctxD = (TESNPC*)((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
    ctxD->SetFaceMorphValue(slotId, value);  // TESNPC::SetFaceMorphValue
    typeIndex = self->typeIndex;
    tableA = *(char**)((char*)self + typeIndex * 0x18ull + 0x140);
    subIndex = self->subIndex;
    entry = *(char**)(tableA + subIndex * 0x28ull + 8);
    *(float*)(entry + slotOffset + 0x130) = value;
    BSFixedString_Release(&strResult);  // BSFixedString::Release
}
