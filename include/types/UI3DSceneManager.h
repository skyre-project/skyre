// UI3DSceneManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI3DSceneManager/UI3DSceneManager.cpp, src/game/interface/menus/UI3DSceneManager/UI3DSceneManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSCullingProcess;
struct BSShaderAccumulator;
struct MenuLight;
struct NiCamera;
struct NiNode;
struct ShadowSceneNode;
struct TESImageSpaceModifier;

struct NiAVObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct Struct_14098b180;  // classhdr: method type
struct Opaque_14098b120_arg;  // classhdr: method type
struct UI3DSceneManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad01;                            // 01  std::uint8_t
    uint16_t pad02;                           // 02  std::uint16_t
    uint32_t pad04;                           // 04  std::uint32_t
    BSCullingProcess* cullingProcess;         // 08
    BSShaderAccumulator* shaderAccumulator;   // 10  NiPointer<BSShaderAccumulator>  // src: GUESS (confidence: medium) (a BSShaderAccumulator that gets the camera position before UI drawing)
    BSShaderAccumulator* sp3dInterfaceAccum;  // 18  NiPointer<BSShaderAccumulator>  // src: FO4_PDB +0x18 (old: unk18)
    NiCamera* camera;                         // 20  NiPointer<NiCamera>
    clib::BSSpinLock lock;                    // 28  mutable BSSpinLock
    ShadowSceneNode* shadowSceneNode;         // 30
    NiNode* menuObjects[8];                   // 38  NiPointer<NiNode> [8]
    clib::BSTArray<MenuLight*> menuLights;    // 78  BSTArray<MenuLight*>
    uint32_t currentlightScheme;              // 90  INTERFACE_LIGHT_SCHEME
    uint32_t pad94;                           // 94  std::uint32_t
    clib::BSTArray<void> lightSchemes;        // 98  BSTArray<INTERFACE_LIGHT_SCHEME>
    clib::BSTArray<TESImageSpaceModifier*> imageSpaceMods; // B0  BSTArray<NiPointer<TESImageSpaceModifier>>
    clib::NiPoint3 cachedCameraPos;           // C8  NiPoint3
    clib::NiMatrix3 cachedCameraRot;          // D4  NiMatrix3 (its last entry is the one at F4 that the code copies apart)
    clib::NiFrustum viewFrustum;              // F8  NiFrustum
    unsigned char _pad_114[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void AttachChild(NiAVObject* child /* src: GUESS (low) */, int slot /* src: GUESS (medium) */); // sub_14098aae0
    SKD_METHOD unsigned int DetachChild(BSFadeNode* child /* src: GUESS (medium) */); // sub_14098abb0
    SKD_METHOD void SetCameraPosition(int* rotation /* src: GUESS (medium) */); // sub_14098b0d0
    SKD_METHOD void SetCameraRotate(Struct_14098b180* record /* src: GUESS (medium) */);           // sub_14098b180
    SKD_METHOD long long SetCameraFOV(float fov /* src: GUESS (medium) */); // sub_14098b1d0
    SKD_METHOD void PushLightScheme(int idx /* src: GUESS (high) */);    // sub_14098ad10
    SKD_METHOD long long PopLightScheme(int lightScheme /* src: GUESS (medium) */);    // sub_14098adc0
    SKD_METHOD void SetCameraLookAt(Opaque_14098b120_arg* arg /* src: GUESS (low) */); // sub_14098b120
    SKD_METHOD void Destruct_140989240();               // sub_140989240
    __declspec(noinline) void DetachChild_14098ac60(NiNode* node /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */); // sub_14098ac60
    SKD_METHOD void RestoreCamera();                    // sub_14098afe0
    SKD_METHOD long long GetRayFromScreenPoint(long long rayDirOut /* src: GUESS (low) */, long long rayOriginOut /* src: GUESS (low) */, float* windowPoint /* src: GUESS (medium) */); // sub_14098b2c0
    SKD_METHOD void AddImageSpaceMod(void* valueSlot__p); // sub_14098b320
    SKD_METHOD void PopLightScheme_14098b3f0(void* itemHandle__p); // sub_14098b3f0
    SKD_METHOD unsigned CreateUICamera();               // sub_1409894d0
    SKD_METHOD void DrawUIElements(int requestedScheme /* src: GUESS (medium) */, NiCamera* renderCamera /* src: GUESS (medium) */, bool secondPass /* src: GUESS (medium) */); // sub_1409899c0
    SKD_METHOD char* UpdateShadowLights(float* cam /* src: GUESS (medium) */); // sub_14098a670
    __declspec(noinline) void AdvanceSlotMovie(NiNode* flags /* src: GUESS (low) */); // sub_14098aa30
    SKD_METHOD void SyncTransformFromNode();            // sub_14098af00
    SKD_METHOD __int64 ProcessSlotEntry(unsigned int slotIndex /* src: GUESS (medium) */); // sub_14098be80
};

static_assert(sizeof(UI3DSceneManager) == 0x118, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, pad01) == 0x01, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, pad02) == 0x02, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, pad04) == 0x04, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, cullingProcess) == 0x08, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, shaderAccumulator) == 0x10, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, sp3dInterfaceAccum) == 0x18, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, camera) == 0x20, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, lock) == 0x28, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, shadowSceneNode) == 0x30, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, menuObjects) == 0x38, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, menuLights) == 0x78, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, currentlightScheme) == 0x90, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, pad94) == 0x94, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, lightSchemes) == 0x98, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, imageSpaceMods) == 0xB0, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, cachedCameraPos) == 0xC8, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, cachedCameraRot) == 0xD4, "UI3DSceneManager layout");
static_assert(offsetof(UI3DSceneManager, viewFrustum) == 0xF8, "UI3DSceneManager layout");
