// StatsMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/StatsMenu/StatsMenu.cpp, src/game/interface/menus/StatsMenu/StatsMenu_p2.cpp, src/game/interface/menus/StatsMenu/StatsMenu_p4.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"

struct BSFadeNode;
struct BSScaleformMovieLoadTask;
struct ImageSpaceModifierInstanceForm;
struct NiCamera;
struct NiControllerManager;
struct NiControllerSequence;
struct NiNode;
struct StatsNode;
struct StatsMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct Opaque_140978370_a_event;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct Opaque_140980280_a2;  // classhdr: method type
struct Struct_1409794f0;  // classhdr: method type
struct StatsMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StatsMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(StatsMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(StatsMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(StatsMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(StatsMenu* self);
    /* 007 */ void (*PreDisplay)(StatsMenu* self);
    /* 008 */ void (*RefreshPlatform)(StatsMenu* self);
};
static_assert(sizeof(StatsMenu_vtbl) == 0x48, "StatsMenu vtable");

struct StatsMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StatsMenu();                        // slot 000
    virtual __declspec(noinline) void Accept(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (Accept param a_processor) */) override; // slot 001  sub_140978020
    virtual SKD_METHOD void MovieLoaded() override;     // slot 003  sub_14097bd20
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_140976a50
    virtual SKD_METHOD void PostDisplay() override;     // slot 006  sub_140977fd0

    // flat union member was: const StatsMenu_vtbl* vtbl;                   // classhdr: vtable access

    void* __vftable_MenuEventHandler_;        // 30
    uint32_t _refCount_38;                    // 38  mutable volatile std::uint32_t
    bool registered;                          // 3C
    uint8_t unk0D;                            // 3D  std::uint8_t
    uint16_t pad0E;                           // 3E  std::uint16_t
    NiCamera* camera;                         // 40  NiPointer<NiCamera>
    float horizontalVelocity;                 // 48
    uint32_t unk04C;                          // 4C  std::uint32_t
    clib::BSTArray<void> skillTrees;          // 50  BSTArray<ActorValue>
    clib::ModelDBHandle modelHandles[3];      // 68  ModelDBHandle [Model::kTotal]
    BSFadeNode* skydomeNode;                  // 80
    BSFadeNode* starsNode;                    // 88
    BSFadeNode* linesNode;                    // 90
    clib::StatsMenu__UnkData treeLines[18];   // 98  UnkData [kTotalTrees]  // src: GUESS (confidence: medium) (per skill tree line shader with fade state and time)
    uint32_t menuState;                       // 1B8  REX::TEnumSet<MenuState, std::uint32_t>
    bool scrolling;                           // 1BC
    uint8_t unk1BD;                           // 1BD  std::uint8_t
    uint16_t unk1BE;                          // 1BE  std::uint16_t
    uint32_t selectedTree;                    // 1C0  std::uint32_t
    uint32_t unk1C4;                          // 1C4  std::uint32_t
    StatsNode* statsNode;                     // 1C8  // src: GUESS (confidence: medium) +0x1C8 (old: unk1C8)
    uint32_t constellationStage;              // 1D0  std::uint32_t  // src: GUESS (confidence: medium) (starts at 6, counts up in AddConstellationStage while below 0x18)
    clib::NiPoint3 unk1D4;                    // 1D4  NiPoint3
    float skyCameraPosition;                  // 1E0  // src: GUESS (confidence: medium) (first float of a point; GoBackToSky moves the camera back to it)
    float unk1E4;                             // 1E4  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk1E8;                          // 1E8  std::uint32_t
    clib::NiPoint3 skillsLookAt;              // 1EC  NiPoint3
    clib::NiPoint3 starCameraOffset;          // 1F8  NiPoint3
    clib::NiPoint3 starLookAt;                // 204  NiPoint3
    uint64_t unk210;                          // 210  std::uint64_t
    uint64_t unk218;                          // 218  std::uint64_t
    uint64_t unk220;                          // 220  std::uint64_t
    uint64_t unk228;                          // 228  std::uint64_t
    uint64_t unk230;                          // 230  std::uint64_t
    uint64_t unk238;                          // 238  std::uint64_t
    float cameraStartRotation;                // 240  // src: GUESS (confidence: high) (quaternion of the camera at the start of the move, slerp start)
    float unk244;                             // 244
    float unk248;                             // 248
    float unk24C;                             // 24C
    clib::NiPoint3 cameraStartPos;            // 250  NiPoint3  // src: GUESS (confidence: high) (x: camera world x saved in StartCameraAnimating, lerp start in InterpolateCamera; y: camera world y saved at start, lerp start for the camera y; z: camera world z saved in StartCameraAnimating, lerp start in InterpolateCamera)
    float cameraEndRotation;                  // 25C  // src: GUESS (confidence: high) (quaternion built from the target matrix, used as the slerp end)
    float cameraEndRotationX;                 // 260  // src: GUESS (confidence: medium) (second quaternion component after cameraEndRotation in the slerp dot product)
    float unk264;                             // 264
    float unk268;                             // 268
    clib::NiPoint3 cameraEndPos;              // 26C  NiPoint3  // src: GUESS (confidence: high) (x: x of the target position in StartCameraAnimating, lerp end for the camera x; y: y of the target position in StartCameraAnimating, lerp end for the camera y; z: z of the target position in StartCameraAnimating, lerp end for the camera z)
    uint32_t cameraAnimStartTime;             // 278  std::uint32_t  // src: GUESS (confidence: high) (set to the app timer at start; plus duration it ends the animation)
    float cameraAnimDuration;                 // 27C  // src: GUESS (confidence: high) (duration argument of StartCameraAnimating, added to the start time)
    float horizontalAcceleration;             // 280
    uint32_t unk284;                          // 284  std::uint32_t
    NiNode* cameraPosition;                   // 288
    NiControllerSequence* cameraIntro;        // 290
    NiControllerSequence* cameraOutro;        // 298
    NiControllerSequence* idle;               // 2A0
    NiControllerManager* skydomeNodeController; // 2A8
    ImageSpaceModifierInstanceForm* transitionImageSpaceMod; // 2B0  // src: GUESS (confidence: high) (holds the image space modifier instance made from the skill menu transition string)
    ImageSpaceModifierInstanceForm* idleImageSpaceMod; // 2B8  // src: GUESS (confidence: high) (holds the image space modifier instance made from the skill menu idle string)
    clib::BSTArray<StatsNode*> statsNodes;    // 2C0  BSTArray<StatsNode*>  // src: GUESS (confidence: high) +0x2C0 (old: unk2C0)
    clib::BSTArray<clib::GFxValue> unk2D8;    // 2D8  BSTArray<GFxValue>
    BSScaleformMovieLoadTask* movieLoadTask;  // 2F0  // src: GUESS (confidence: medium) +0x2F0 (old: unk2F0)
    clib::GFxValue beastSkillHolder;          // 2F8  GFxValue
    uint32_t numSelectableTrees;              // 310  std::uint32_t
    float screenHeight;                       // 314
    float screenWidth;                        // 318
    bool isCameraMoving;                      // 31C  // src: GUESS (confidence: high) (set while the camera is on its way, cleared when it arrives; the input handlers look at it first) (old: flags)
    bool isStickBack;                         // 31D  // src: GUESS (confidence: medium) (the stick was in the middle since the last step from star to star) (old: flags)
    uint8_t unk31E;                           // 31E  std::uint8_t
    uint8_t canPurchasePerks;                 // 31F  std::uint8_t  (set when a level-up begins)  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t hasReachedTree;                   // 320  std::uint8_t  // src: GUESS (confidence: medium) (set when the camera move into a tree ends, cleared on leaving; gates perk text update)
    uint8_t isMovieLoaded;                    // 321  std::uint8_t  // src: GUESS (confidence: high) (set in MovieLoaded, checked before reading movie variables)
    bool fadeInTriggered;                     // 322
    bool is3dInitialized;                     // 323
    uint8_t shouldCloseTweenMenu;             // 324  std::uint8_t  // src: GUESS (confidence: medium) (set by requestClose; on hide the menu then sends the tween menu a hide message)
    unsigned char _pad_325[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StatsMenu* Construct();                  // sub_140975ff0
    SKD_METHOD unsigned ProcessMessage_140976a50(UIMessage* msg); // sub_140976a50
    SKD_METHOD unsigned int CanProcess(Opaque_140978370_a_event* a_event /* src: COMMONLIB (CanProcess a_event) */); // sub_140978370
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */); // sub_140978550
    SKD_METHOD char ProcessButton(float* inputEvent /* src: GUESS (medium) */);     // sub_140978580
    SKD_METHOD void InitSkills();                       // sub_140979790
    SKD_METHOD void HandleMovement(float horizontalDelta /* src: GUESS (low) */, float verticalDelta /* src: GUESS (low) */);        // sub_14097c9d0
    SKD_METHOD void UpdatePlayerInfo();                 // sub_14097da30
    SKD_METHOD void AddConstellationStage();            // sub_14097eef0
    SKD_METHOD void UpdatePerkText(char perkOnly /* src: GUESS (low) */); // sub_14097fa20
    SKD_METHOD void InitOrderedSkills();                // sub_14097ff20
    SKD_METHOD void StartCameraAnimating(Opaque_140980280_a2* self /* src: GUESS (medium) */, unsigned int* blendColor /* src: GUESS (medium) */, float unk27C); // sub_140980280
    __declspec(noinline) StatsMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140983800
    __declspec(noinline) void Destruct();               // sub_1409765b0
    SKD_METHOD void InterpolateCamera(float factor /* src: GUESS (medium) */); // sub_1409781d0
    SKD_METHOD void GetNodeInfo(long long* outSlot /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, Struct_1409794f0* recRef /* src: GUESS (medium) */);                 // sub_1409794f0
    SKD_METHOD float GetCameraTreeAngle();              // sub_14097d150
    SKD_METHOD void RotateSkills(float input);           // sub_14097d350
    SKD_METHOD void SendDirectionToMovie();             // sub_14097d860
    SKD_METHOD unsigned GetAvailablePerkCount();        // sub_14097e710
    __declspec(noinline) NiNode* GetSkillNode(int index /* src: GUESS (medium) */);    // sub_14097f1c0
    SKD_METHOD long long* SelectNode(int64_t* outRef /* src: GUESS (medium) */, float dirX /* src: GUESS (low) */, float dirY /* src: GUESS (low) */, long long* outResult /* src: GUESS (medium) */, char useAltSource /* src: GUESS (low) */);    // sub_14097f250
    SKD_METHOD long long UpdateCurrentSkill();             // sub_14097f700
    SKD_METHOD void SelectPerk();                       // sub_1409790a0
    SKD_METHOD unsigned int GetTreeActorValue(unsigned int idx); // sub_140979680
    SKD_METHOD void SetStatsMode();                     // sub_14097a0d0
    SKD_METHOD void SetupCamera();                      // sub_14097bd30
    SKD_METHOD long long InitializeScene();             // sub_14097c4b0
    static SKD_METHOD StatsMenu* Create();              // sub_140983b30
    SKD_METHOD void UpdateDescriptionCard();            // sub_14097a2e0
    SKD_METHOD long long UpdateConstellationAnims();    // sub_1409796c0
    SKD_METHOD bool HasUnmetPerkRequirements();         // sub_14097f8b0
    SKD_METHOD long long AdjustPerkPoints(int delta /* src: GUESS (medium) */); // sub_14097e820
};

static_assert(sizeof(StatsMenu) == 0x328, "StatsMenu layout");
static_assert(offsetof(StatsMenu, _refCount) == 0x08, "StatsMenu layout");
static_assert(offsetof(StatsMenu, _pad0C) == 0x0C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, uiMovie) == 0x10, "StatsMenu layout");
static_assert(offsetof(StatsMenu, depthPriority) == 0x18, "StatsMenu layout");
static_assert(offsetof(StatsMenu, pad19) == 0x19, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1A) == 0x1A, "StatsMenu layout");
static_assert(offsetof(StatsMenu, menuFlags) == 0x1C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, inputContext) == 0x20, "StatsMenu layout");
static_assert(offsetof(StatsMenu, pad24) == 0x24, "StatsMenu layout");
static_assert(offsetof(StatsMenu, fxDelegate) == 0x28, "StatsMenu layout");
static_assert(offsetof(StatsMenu, __vftable_MenuEventHandler_) == 0x30, "StatsMenu layout");
static_assert(offsetof(StatsMenu, _refCount_38) == 0x38, "StatsMenu layout");
static_assert(offsetof(StatsMenu, registered) == 0x3C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk0D) == 0x3D, "StatsMenu layout");
static_assert(offsetof(StatsMenu, pad0E) == 0x3E, "StatsMenu layout");
static_assert(offsetof(StatsMenu, camera) == 0x40, "StatsMenu layout");
static_assert(offsetof(StatsMenu, horizontalVelocity) == 0x48, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk04C) == 0x4C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, skillTrees) == 0x50, "StatsMenu layout");
static_assert(offsetof(StatsMenu, modelHandles) == 0x68, "StatsMenu layout");
static_assert(offsetof(StatsMenu, skydomeNode) == 0x80, "StatsMenu layout");
static_assert(offsetof(StatsMenu, starsNode) == 0x88, "StatsMenu layout");
static_assert(offsetof(StatsMenu, linesNode) == 0x90, "StatsMenu layout");
static_assert(offsetof(StatsMenu, treeLines) == 0x98, "StatsMenu layout");
static_assert(offsetof(StatsMenu, menuState) == 0x1B8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, scrolling) == 0x1BC, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1BD) == 0x1BD, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1BE) == 0x1BE, "StatsMenu layout");
static_assert(offsetof(StatsMenu, selectedTree) == 0x1C0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1C4) == 0x1C4, "StatsMenu layout");
static_assert(offsetof(StatsMenu, statsNode) == 0x1C8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, constellationStage) == 0x1D0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1D4) == 0x1D4, "StatsMenu layout");
static_assert(offsetof(StatsMenu, skyCameraPosition) == 0x1E0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1E4) == 0x1E4, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk1E8) == 0x1E8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, skillsLookAt) == 0x1EC, "StatsMenu layout");
static_assert(offsetof(StatsMenu, starCameraOffset) == 0x1F8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, starLookAt) == 0x204, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk210) == 0x210, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk218) == 0x218, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk220) == 0x220, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk228) == 0x228, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk230) == 0x230, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk238) == 0x238, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraStartRotation) == 0x240, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk244) == 0x244, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk248) == 0x248, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk24C) == 0x24C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraStartPos) == 0x250, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraEndRotation) == 0x25C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraEndRotationX) == 0x260, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk264) == 0x264, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk268) == 0x268, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraEndPos) == 0x26C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraAnimStartTime) == 0x278, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraAnimDuration) == 0x27C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, horizontalAcceleration) == 0x280, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk284) == 0x284, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraPosition) == 0x288, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraIntro) == 0x290, "StatsMenu layout");
static_assert(offsetof(StatsMenu, cameraOutro) == 0x298, "StatsMenu layout");
static_assert(offsetof(StatsMenu, idle) == 0x2A0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, skydomeNodeController) == 0x2A8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, transitionImageSpaceMod) == 0x2B0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, idleImageSpaceMod) == 0x2B8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, statsNodes) == 0x2C0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, unk2D8) == 0x2D8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, movieLoadTask) == 0x2F0, "StatsMenu layout");
static_assert(offsetof(StatsMenu, beastSkillHolder) == 0x2F8, "StatsMenu layout");
static_assert(offsetof(StatsMenu, numSelectableTrees) == 0x310, "StatsMenu layout");
static_assert(offsetof(StatsMenu, screenHeight) == 0x314, "StatsMenu layout");
static_assert(offsetof(StatsMenu, screenWidth) == 0x318, "StatsMenu layout");
static_assert(offsetof(StatsMenu, isCameraMoving) == 0x31C, "StatsMenu layout");
static_assert(offsetof(StatsMenu, hasReachedTree) == 0x320, "StatsMenu layout");
static_assert(offsetof(StatsMenu, isMovieLoaded) == 0x321, "StatsMenu layout");
static_assert(offsetof(StatsMenu, fadeInTriggered) == 0x322, "StatsMenu layout");
static_assert(offsetof(StatsMenu, is3dInitialized) == 0x323, "StatsMenu layout");
static_assert(offsetof(StatsMenu, shouldCloseTweenMenu) == 0x324, "StatsMenu layout");
