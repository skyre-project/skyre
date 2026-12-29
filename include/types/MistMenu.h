// MistMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MistMenu/MistMenu.cpp, src/game/interface/menus/MistMenu/MistMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, SimpleAnimationGraphManagerHolder at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, SimpleAnimationGraphManagerHolder=30
// inherit.py: was __vftable_SimpleAnimationGraphManagerHolder_ -> the vtable pointer of base SimpleAnimationGraphManagerHolder at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/SimpleAnimationGraphManagerHolder.h"

struct BSAnimationGraphManager;
struct BSFadeNode;
struct BSLightingShaderProperty;
struct ImageSpaceBaseData;
struct NiControllerManager;
struct NiControllerSequence;
struct NiNode;
struct SimpleAnimationGraphManagerLoadingTask;
struct MistMenu;

struct UIMessage;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct MistMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MistMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MistMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MistMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MistMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MistMenu* self);
    /* 007 */ void (*PreDisplay)(MistMenu* self);
    /* 008 */ void (*RefreshPlatform)(MistMenu* self);
};
static_assert(sizeof(MistMenu_vtbl) == 0x48, "MistMenu vtable");

struct TESModelTextureSwap;  // classhdr: method type
struct MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MistMenu();                         // slot 000
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* message /* src: GUESS (high) */) override; // slot 004  sub_140964c50
    virtual SKD_METHOD void AdvanceMovie(float dt /* src: GUESS (high) */, unsigned time /* src: GUESS (medium) */) override; // slot 005  sub_140964c80
    virtual void PostDisplay() override;                // slot 006  retail: sub_140965180

    // flat union member was: const MistMenu_vtbl* vtbl;                    // classhdr: vtable access

    void* __vftable_MenuEventHandler_;        // 48
    uint32_t _refCount_50;                    // 50  mutable volatile std::uint32_t
    bool registered;                          // 54
    uint8_t unk0D;                            // 55  std::uint8_t
    uint16_t pad0E;                           // 56  std::uint16_t
    clib::NiColor ambientColors[6];           // 58  NiColor [Colors::kTotal]
    float fadeOutTimer;                       // A0  // src: GUESS (confidence: high) (counts seconds up to the fade out time, then the menu is hidden)
    float logoFadeTimer;                      // A4  // src: GUESS (confidence: high) (counts seconds over the logo fade duration)
    uint64_t unk0A8;                          // A8  std::uint64_t
    NiNode* mistModel;                        // B0  NiPointer<NiNode>
    clib::ModelDBHandle mistModelHandle;      // B8  ModelDBHandle
    clib::ModelDBHandle loadScreenModelHandle; // C0  ModelDBHandle
    BSFadeNode* cameraPath;                   // C8  NiPointer<BSFadeNode>
    NiNode* cameraPathNode;                   // D0  NiPointer<NiNode>
    NiControllerSequence* cameraPathSequence; // D8  NiPointer<NiControllerSequence>
    NiControllerManager* cameraPathController; // E0  NiPointer<NiControllerManager>
    BSLightingShaderProperty* logoShaderProperty; // E8
    BSFadeNode* loadScreenModel;              // F0  NiPointer<BSFadeNode>
    ImageSpaceBaseData* originalImageSpace;   // F8
    float cameraFOV;                          // 100
    float angleZ;                             // 104
    float minRotateAngle;                     // 108  // src: GUESS (confidence: high) (lower limit in degrees when RotateModel turns the model)
    float maxRotateAngle;                     // 10C  // src: GUESS (confidence: high) (upper limit in degrees when RotateModel turns the model)
    clib::NiMatrix3 cameraRotate;             // 110  NiMatrix3
    bool showMist;                            // 134
    bool showLoadScreen;                      // 135
    uint8_t isLogoFadingIn;                   // 136  std::uint8_t  // src: GUESS (confidence: high) (selects whether the logo fade runs from 0 to 1 or from 1 to 0)
    uint8_t isEffectStopped;                  // 137  std::uint8_t  // src: GUESS (confidence: medium) (set after StopEffect is sent; PostDisplay can then skip drawing)
    uint8_t useCameraPath;                    // 138  std::uint8_t  // src: GUESS (confidence: medium) (the camera is moved along its path only while this is set)
    uint8_t isCameraPathRestartPending;       // 139  std::uint8_t  // src: GUESS (confidence: high) (when set, the camera path timer restarts from the current time)
    bool leftButtonHeldDown;                  // 13A
    bool rightButtonHeldDown;                 // 13B
    uint32_t pad13C;                          // 13C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MistMenu* Construct();                   // sub_1409644d0
    SKD_METHOD long long PostDisplay(long long unusedArg /* src: GUESS (low) */);           // sub_140965180
    SKD_METHOD char ProcessMouseMove(char* args /* src: GUESS (low) */); // sub_140965340
    SKD_METHOD unsigned char InitLogo(float self /* src: GUESS (medium) */, float* rotationOut /* src: GUESS (medium) */, float* translation /* src: GUESS (medium) */, char* def /* src: GUESS (medium) */);              // sub_140965e80
    SKD_METHOD void InitCamera(char* pathName /* src: GUESS (medium) */);               // sub_140966320
    SKD_METHOD MistMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140966be0
    SKD_METHOD void Destruct();                         // sub_140964980
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */); // sub_140965280
    SKD_METHOD void RotateModel(float angleDelta /* src: GUESS (medium) */);     // sub_1409666f0
    SKD_METHOD void AdjustCameraFOV(float delta /* src: GUESS (medium) */); // sub_140966890
    static SKD_METHOD void* SetLogoNIF(TESModelTextureSwap* sourceModel /* src: GUESS (low) */, float blend /* src: GUESS (low) */, float* fromPos /* src: GUESS (low) */, float* toPos /* src: GUESS (low) */, void* altTarget__p, float extraX /* src: GUESS (low) */, float extraY /* src: GUESS (low) */); // sub_140965490
    SKD_METHOD long long InitMist();                    // sub_140965d00
    SKD_METHOD bool ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */); // sub_140965400
    static SKD_METHOD MistMenu* Open();                 // sub_140965a30
    static SKD_METHOD MistMenu* Create();               // sub_140966c50
    SKD_METHOD long long GetProbeDelta(void* out__p);   // sub_1409668f0
    SKD_METHOD long long ComputeClampedBoundsRatio(unsigned long long* outRatio /* src: GUESS (high) */); // sub_1409669d0
};

static_assert(sizeof(MistMenu) == 0x140, "MistMenu layout");
static_assert(offsetof(MistMenu, _refCount) == 0x08, "MistMenu layout");
static_assert(offsetof(MistMenu, _pad0C) == 0x0C, "MistMenu layout");
static_assert(offsetof(MistMenu, uiMovie) == 0x10, "MistMenu layout");
static_assert(offsetof(MistMenu, depthPriority) == 0x18, "MistMenu layout");
static_assert(offsetof(MistMenu, pad19) == 0x19, "MistMenu layout");
static_assert(offsetof(MistMenu, unk1A) == 0x1A, "MistMenu layout");
static_assert(offsetof(MistMenu, menuFlags) == 0x1C, "MistMenu layout");
static_assert(offsetof(MistMenu, inputContext) == 0x20, "MistMenu layout");
static_assert(offsetof(MistMenu, pad24) == 0x24, "MistMenu layout");
static_assert(offsetof(MistMenu, fxDelegate) == 0x28, "MistMenu layout");
// inherit.py: base SimpleAnimationGraphManagerHolder at 0x30 (was offsetof(MistMenu, __vftable_SimpleAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(MistMenu, animationGraphManager) == 0x38, "MistMenu layout");
static_assert(offsetof(MistMenu, loadingTask) == 0x40, "MistMenu layout");
static_assert(offsetof(MistMenu, __vftable_MenuEventHandler_) == 0x48, "MistMenu layout");
static_assert(offsetof(MistMenu, _refCount_50) == 0x50, "MistMenu layout");
static_assert(offsetof(MistMenu, registered) == 0x54, "MistMenu layout");
static_assert(offsetof(MistMenu, unk0D) == 0x55, "MistMenu layout");
static_assert(offsetof(MistMenu, pad0E) == 0x56, "MistMenu layout");
static_assert(offsetof(MistMenu, ambientColors) == 0x58, "MistMenu layout");
static_assert(offsetof(MistMenu, fadeOutTimer) == 0xA0, "MistMenu layout");
static_assert(offsetof(MistMenu, logoFadeTimer) == 0xA4, "MistMenu layout");
static_assert(offsetof(MistMenu, unk0A8) == 0xA8, "MistMenu layout");
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "MistMenu layout");
static_assert(offsetof(MistMenu, mistModelHandle) == 0xB8, "MistMenu layout");
static_assert(offsetof(MistMenu, loadScreenModelHandle) == 0xC0, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraPath) == 0xC8, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraPathNode) == 0xD0, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraPathSequence) == 0xD8, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraPathController) == 0xE0, "MistMenu layout");
static_assert(offsetof(MistMenu, logoShaderProperty) == 0xE8, "MistMenu layout");
static_assert(offsetof(MistMenu, loadScreenModel) == 0xF0, "MistMenu layout");
static_assert(offsetof(MistMenu, originalImageSpace) == 0xF8, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraFOV) == 0x100, "MistMenu layout");
static_assert(offsetof(MistMenu, angleZ) == 0x104, "MistMenu layout");
static_assert(offsetof(MistMenu, minRotateAngle) == 0x108, "MistMenu layout");
static_assert(offsetof(MistMenu, maxRotateAngle) == 0x10C, "MistMenu layout");
static_assert(offsetof(MistMenu, cameraRotate) == 0x110, "MistMenu layout");
static_assert(offsetof(MistMenu, showMist) == 0x134, "MistMenu layout");
static_assert(offsetof(MistMenu, showLoadScreen) == 0x135, "MistMenu layout");
static_assert(offsetof(MistMenu, isLogoFadingIn) == 0x136, "MistMenu layout");
static_assert(offsetof(MistMenu, isEffectStopped) == 0x137, "MistMenu layout");
static_assert(offsetof(MistMenu, useCameraPath) == 0x138, "MistMenu layout");
static_assert(offsetof(MistMenu, isCameraPathRestartPending) == 0x139, "MistMenu layout");
static_assert(offsetof(MistMenu, leftButtonHeldDown) == 0x13A, "MistMenu layout");
static_assert(offsetof(MistMenu, rightButtonHeldDown) == 0x13B, "MistMenu layout");
static_assert(offsetof(MistMenu, pad13C) == 0x13C, "MistMenu layout");
