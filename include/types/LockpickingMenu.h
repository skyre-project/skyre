// LockpickingMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LockpickingMenu/LockpickingMenu.cpp, src/game/interface/menus/LockpickingMenu/LockpickingMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, MenuEventHandler at 30, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, MenuEventHandler=30, BSTEventSink<MenuOpenCloseEvent>=40
// inherit.py: was _refCount_38 -> BSIntrusiveRefCounted::_refCount
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 40
// inherit.py: was __vftable_MenuEventHandler_ -> the vtable pointer of base MenuEventHandler at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"
#include "types/BSTEvent.h"

struct NiControllerManager;
struct NiControllerSequence;
struct LockpickingMenu;

struct UIMessage;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct Struct_14094d980;  // classhdr: method type
struct Opaque_14094f380_arg;  // classhdr: method type
struct LockpickingMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LockpickingMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(LockpickingMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(LockpickingMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(LockpickingMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(LockpickingMenu* self);
    /* 007 */ void (*PreDisplay)(LockpickingMenu* self);
    /* 008 */ void (*RefreshPlatform)(LockpickingMenu* self);
};
static_assert(sizeof(LockpickingMenu_vtbl) == 0x48, "LockpickingMenu vtable");

struct LockpickingMenu : public IMenu, public MenuEventHandler, public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LockpickingMenu();                  // slot 000
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14094d350
    virtual void PostDisplay() override;                // slot 006  retail: sub_14094d580
    virtual void RefreshPlatform() override;            // slot 008  retail: sub_14094d630

    // flat union member was: const LockpickingMenu_vtbl* vtbl;             // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    clib::ModelDBHandle lockModel;            // 48  ModelDBHandle
    clib::ModelDBHandle pickModel;            // 50  ModelDBHandle
    clib::NiMatrix3 pickRotation;             // 58  NiMatrix3
    clib::NiPoint3 lockRotCenter;             // 7C  NiPoint3
    NiControllerManager* lockController;      // 88
    NiControllerSequence* lockIntro;          // 90
    NiControllerSequence* lockRotate;         // 98
    NiControllerManager* pickController;      // A0
    NiControllerSequence* pickIntro;          // A8
    NiControllerSequence* pickDamage;         // B0
    NiControllerSequence* pickBreak;          // B8
    NiControllerSequence* currentPickSequence; // C0
    float pickKeyTime;                        // C8
    uint32_t unk0CC;                          // CC  std::uint32_t
    NiControllerSequence* currentLockSequence; // D0
    float lockKeyTime;                        // D8
    float pickAngle;                          // DC
    float lockAngle;                          // E0
    float damagePickAngle;                    // E4
    float sixaxisPickAnchor;                  // E8  // src: GUESS (confidence: high) (tilt of the controller when picking began; 0 = not taken yet) (old: unkE8)
    float sixaxisLockAnchor;                  // EC  // src: GUESS (confidence: high) (tilt of the controller when turning the lock began; 0 = not taken yet) (old: unkEC, a sound handle)
    float sixaxisLockOffset;                  // F0  // src: GUESS (confidence: high) (largest tilt away from sixaxisLockAnchor so far)
    bool isSixaxisLeftEngaged;                // F4  // src: GUESS (confidence: high) (set while the SixaxisEngageLockL button is held)
    bool isSixaxisRightEngaged;               // F5  // src: GUESS (confidence: high) (set while the SixaxisEngageLockR button is held)
    bool skipNextSixaxisPick;                 // F6  // src: GUESS (confidence: medium) (when set, the next tilt of the pick is ignored and the flag cleared)
    uint8_t padF7;                            // F7  std::uint8_t
    float sixaxisStartPickAngle;              // F8  // src: GUESS (confidence: high) (pickAngle when sixaxisPickAnchor was taken; the tilt is added to it) (old: unkF8)
    float pickBreakSecs;                      // FC  // src: FO4_PDB (confidence: high) LockpickingMenu::fPickBreakSecs (pick health divisor in DamageLockpick, set from GetPickBreakSeconds in both games)
    float pickTensionSoundHandle;             // 100  // src: FO4_PDB (confidence: high) LockpickingMenu::hPickTensionSound (tension sound stopped, played and released in the same functions)
    uint32_t unk104;                          // 104  std::uint32_t
    bool pickTensionSoundHandleState;         // 108  // src: FO4_PDB (confidence: medium) LockpickingMenu::hPickTensionSound.eState (last word of the sound handle, initialised with it in the ctor)
    bool unk109;                              // 109
    bool unk10A;                              // 10A
    bool unk10B;                              // 10B
    bool sweetSpotCenter;                     // 10C  // src: GUESS (confidence: high) (random angle within the pick limits, sent to UpdateSweetSpot, compared with pickAngle) (old: animationFinished)
    bool unk10D;                              // 10D
    uint8_t unk10E;                           // 10E  std::uint8_t
    uint8_t pad10F;                           // 10F  std::uint8_t
    float sweetSpotLength;                    // 110  // src: FO4_PDB (confidence: high) LockpickingMenu::fSweetSpotLength (halved to bound the random centre in CreateSweetSpot)
    float partialPickLength;                  // 114  // src: FO4_PDB (confidence: high) LockpickingMenu::fPartialPickLength (set from GetPartialPickAngle in CreateSweetSpot in both games)
    uint32_t picksBroken;                     // 118  std::uint32_t  // src: FO4_PDB (confidence: high) LockpickingMenu::uiPicksBroken (incremented on pick break and passed to the sweet spot formula)
    bool modelsInit;                          // 11C  // src: FO4_PDB (confidence: high) LockpickingMenu::bModelsInit (guards and ends Init3DElements in both games)
    bool animating;                           // 11D  // src: FO4_PDB (confidence: high) LockpickingMenu::bAnimating (set in PlayAnimation and recomputed in UpdateAnimations in both games)
    bool turningLock;                         // 11E  // src: FO4_PDB (confidence: high) LockpickingMenu::bTurningLock (cleared in ResetLock and set while turning in RotateLockInputHelper)
    bool menuCleanedUp;                       // 11F  // src: FO4_PDB (confidence: high) LockpickingMenu::bMenuCleanedUp
    bool tutorialMenuOpening;                 // 120  // src: FO4_PDB (confidence: medium) LockpickingMenu::bTutorialMenuOpening
    bool crimeDetected;                       // 121  // src: FO4_PDB (confidence: medium) LockpickingMenu::bCrimeDetected
    bool isTopMenu;                           // 122  // src: GUESS (confidence: high) (open/close event handler sets it when this menu is the top one)
    uint8_t pad123[5];                        // 123  std::uint8_t [5]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LockpickingMenu* Construct();            // sub_14094ce20
    SKD_METHOD unsigned int ProcessMessage_14094d350(UIMessage* message /* src: GUESS (medium) */); // sub_14094d350
    SKD_METHOD void* PostDisplay_14094d580();           // sub_14094d580
    virtual __declspec(noinline) BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 40, slot 001  sub_14094d5d0
    SKD_METHOD bool CanProcess(char* event /* src: GUESS (medium) */);           // sub_14094d640
    SKD_METHOD char HandleEvent(ButtonEvent* event /* src: GUESS (high) */);             // sub_14094d700
    SKD_METHOD char HandleEvent(char* ref /* src: GUESS (low) */);       // sub_14094d7d0
    SKD_METHOD char ProcessButton(char* obj /* src: GUESS (medium) */);    // sub_14094d840
    SKD_METHOD long long OpenLockpickingMenu();         // sub_14094dc60
    SKD_METHOD LockpickingMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140950740
    SKD_METHOD void Destruct();                         // sub_14094d2a0
    SKD_METHOD char ProcessSixaxis(Struct_14094d980* a_event /* src: GUESS (low) */);    // sub_14094d980
    SKD_METHOD void Init3DElements();                   // sub_14094dde0
    SKD_METHOD void CleanupMenu();                      // sub_14094e2d0
    SKD_METHOD void SendLockInfoToMenu();               // sub_14094e440
    SKD_METHOD long long ResetLock();                   // sub_14094ef90
    SKD_METHOD void PlayPickIntroAnimation();           // sub_14094f000
    SKD_METHOD void OnLockOpen();                       // sub_14094f0c0
    SKD_METHOD char PlayAnimation(char* slot /* src: GUESS (low) */, NiControllerSequence* sequence /* src: GUESS (high) */);    // sub_14094f2e0
    SKD_METHOD void UpdateAnimations(Opaque_14094f380_arg* arg /* src: GUESS (low) */); // sub_14094f380
    SKD_METHOD void OnAnimationFinished(char* key /* src: GUESS (medium) */); // sub_14094f530
    SKD_METHOD void DamageLockpick();                   // sub_14094f6d0
    SKD_METHOD void RotateLockpick(float delta /* src: GUESS (high) */); // sub_14094fad0
    SKD_METHOD long long RotateLockpickModel(float angle /* src: GUESS (medium) */); // sub_14094fd40
    SKD_METHOD void RotateLock(float delta /* src: GUESS (high) */); // sub_14094ffd0
    SKD_METHOD double RotateLockModel(float scale /* src: GUESS (medium) */);      // sub_140950280
    SKD_METHOD void RotateLockInputHelper(float turnInput /* src: GUESS (medium) */); // sub_1409502f0
    SKD_METHOD void* GetLockCenterOffset(void* out__p); // sub_14094e3d0
    SKD_METHOD unsigned char CheckForLockpickingCrime(); // sub_140950420
    SKD_METHOD void CreateSweetSpot();                  // sub_14094eb10
    static SKD_METHOD int QueueLockpickMeshes();        // sub_14094db30
    static SKD_METHOD void ReleaseNodes();              // sub_14094dbf0
};

static_assert(sizeof(LockpickingMenu) == 0x128, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, _refCount) == 0x08, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, _pad0C) == 0x0C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, uiMovie) == 0x10, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, depthPriority) == 0x18, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pad19) == 0x19, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk1A) == 0x1A, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, menuFlags) == 0x1C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, inputContext) == 0x20, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pad24) == 0x24, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, fxDelegate) == 0x28, "LockpickingMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(LockpickingMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(LockpickingMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, registered) == 0x3C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk0D) == 0x3D, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pad0E) == 0x3E, "LockpickingMenu layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x40 (was offsetof(LockpickingMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(LockpickingMenu, lockModel) == 0x48, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickModel) == 0x50, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickRotation) == 0x58, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockRotCenter) == 0x7C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockController) == 0x88, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockIntro) == 0x90, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockRotate) == 0x98, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickController) == 0xA0, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickIntro) == 0xA8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickDamage) == 0xB0, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickBreak) == 0xB8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, currentPickSequence) == 0xC0, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickKeyTime) == 0xC8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk0CC) == 0xCC, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, currentLockSequence) == 0xD0, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockKeyTime) == 0xD8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickAngle) == 0xDC, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, lockAngle) == 0xE0, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, damagePickAngle) == 0xE4, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, sixaxisPickAnchor) == 0xE8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, sixaxisLockAnchor) == 0xEC, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, isSixaxisLeftEngaged) == 0xF4, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, sixaxisStartPickAngle) == 0xF8, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickBreakSecs) == 0xFC, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickTensionSoundHandle) == 0x100, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk104) == 0x104, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pickTensionSoundHandleState) == 0x108, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk109) == 0x109, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk10A) == 0x10A, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk10B) == 0x10B, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, sweetSpotCenter) == 0x10C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk10D) == 0x10D, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, unk10E) == 0x10E, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pad10F) == 0x10F, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, sweetSpotLength) == 0x110, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, partialPickLength) == 0x114, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, picksBroken) == 0x118, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, modelsInit) == 0x11C, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, animating) == 0x11D, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, turningLock) == 0x11E, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, menuCleanedUp) == 0x11F, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, tutorialMenuOpening) == 0x120, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, crimeDetected) == 0x121, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, isTopMenu) == 0x122, "LockpickingMenu layout");
static_assert(offsetof(LockpickingMenu, pad123) == 0x123, "LockpickingMenu layout");
