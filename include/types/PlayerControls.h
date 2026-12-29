// PlayerControls -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerControls/PlayerControls.cpp, src/game/actors/PlayerControls/PlayerControls_p2.cpp, src/game/actors/PlayerControls/PlayerControls_p3.cpp, src/game/actors/PlayerControls/PlayerControls_p4.cpp, src/game/actors/PlayerControls/PlayerControls_p5.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<InputEvent*> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<InputEvent *>) at 00, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 08, BSTEventSink<MenuModeChangeEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuModeChangeEvent>) at 10, BSTSingletonSDM (the family header of BSTSingletonSDM<PlayerControls,BSTSingletonSDMOpStaticBuffer>) at 20, BSTEventSink<TESFurnitureEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESFurnitureEvent>) at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<InputEvent*>=0, BSTEventSink<MenuOpenCloseEvent>=8, BSTEventSink<MenuModeChangeEvent>=10, BSTSingletonSDM=20, BSTEventSink<TESFurnitureEvent>=18
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 8
// inherit.py: was __vftable_BSTEventSink__10 -> the vtable pointer of base BSTEventSink<MenuModeChangeEvent> at 10
// inherit.py: was __vftable_BSTEventSink__18 -> the vtable pointer of base BSTEventSink<TESFurnitureEvent> at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"
#include "types/BSTSingletonSDM.h"

struct InputEvent;
struct MenuModeChangeEvent;

struct ActivateHandler;
struct AttackBlockHandler;
struct AutoMoveHandler;
struct HeldStateHandler;
struct JumpHandler;
struct LookHandler;
struct MovementHandler;
struct PlayerInputHandler;
struct ReadyWeaponHandler;
struct RunHandler;
struct ShoutHandler;
struct SneakHandler;
struct SprintHandler;
struct TogglePOVHandler;
struct ToggleRunHandler;
struct PlayerControls;

struct MenuOpenCloseEvent;  // classhdr: method type
struct TESFurnitureEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct PlayerControls_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerControls* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(PlayerControls_vtbl) == 0x10, "PlayerControls vtable");

struct PlayerControls : public BSTEventSinkT<InputEvent*>, public BSTEventSinkT<MenuOpenCloseEvent>, public BSTEventSinkT<MenuModeChangeEvent>, public BSTSingletonSDM, public BSTEventSinkT<TESFurnitureEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerControls();                   // slot 000
    virtual BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSourceT<InputEvent*>* a_eventSource) override; // slot 001  retail: sub_1407ad900
    virtual BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 8, slot 001  retail: sub_1407ade90
    virtual BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSourceT<MenuModeChangeEvent>* a_eventSource) override; // base BSTEventSink<MenuModeChangeEvent> at 10, slot 001  retail: sub_1407adfc0
    virtual BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSourceT<TESFurnitureEvent>* a_eventSource) override; // base BSTEventSink<TESFurnitureEvent> at 18, slot 001  retail: sub_1407ae010

    // flat union member was: const PlayerControls_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_20[0x1];
    uint8_t pad021;                           // 21  std::uint8_t
    uint16_t pad022;                          // 22  std::uint16_t
    clib::PlayerControlsData data;            // 24  PlayerControlsData
    uint32_t pad054;                          // 54  std::uint32_t
    clib::BSTArray<PlayerInputHandler*> handlers; // 58  BSTArray<PlayerInputHandler*>
    clib::BSTArray<HeldStateHandler*> heldStateHandlers; // 70  BSTArray<HeldStateHandler*>
    clib::BSTArray<void*> pendingHandlerChanges; // 88  BSTArray<void*>  // src: GUESS (confidence: high) (queued add and remove requests for handlers, applied later)
    uint8_t isHandlerListLocked[8];           // A0  std::uint8_t [8]  // src: GUESS (confidence: medium) (first byte set while notifying handlers; registrations are then queued)
    uint64_t unk0A8;                          // A8  std::uint64_t
    float unk0B0[8];                          // B0
    uint32_t unk0D0[10];                      // D0  std::uint32_t [10]
    uint8_t unk0F8[8];                        // F8  std::uint8_t [8]
    float unk100[20];                         // 100
    clib::BSTArray<uint32_t> actionInterestedActor; // 150  BSTArray<ActorHandle>
    clib::BSSpinLock actorArrayLock;          // 168  mutable BSSpinLock
    MovementHandler* movementHandler;         // 170
    LookHandler* lookHandler;                 // 178
    SprintHandler* sprintHandler;             // 180
    ReadyWeaponHandler* readyWeaponHandler;   // 188
    AutoMoveHandler* autoMoveHandler;         // 190
    ToggleRunHandler* toggleRunHandler;       // 198
    ActivateHandler* activateHandler;         // 1A0
    JumpHandler* jumpHandler;                 // 1A8
    ShoutHandler* shoutHandler;               // 1B0
    AttackBlockHandler* attackBlockHandler;   // 1B8
    RunHandler* runHandler;                   // 1C0
    SneakHandler* sneakHandler;               // 1C8
    TogglePOVHandler* togglePOVHandler;       // 1D0
    bool notifyingHandlers;                   // 1D8
    bool blockPlayerInput;                    // 1D9
    uint16_t unk1DA;                          // 1DA  std::uint16_t
    uint32_t gamepadLookMaxedTime;            // 1DC  std::uint32_t  // src: GUESS (confidence: high) (float summing frame time while the look stick stays at full deflection, else reset)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PlayerControls* Ctor();                  // sub_1407ad450
    SKD_METHOD BSEventNotifyControl ProcessEvent(void** inputEvents /* src: GUESS (medium) */); // sub_1407ad900
    SKD_METHOD BSEventNotifyControl ProcessEvent(MenuOpenCloseEvent* event /* src: GUESS (medium) */);           // sub_1407ade90
    SKD_METHOD BSEventNotifyControl ProcessEvent(char* ctx /* src: GUESS (low) */);      // sub_1407adfc0
    SKD_METHOD void* UpdateHandlerList(char* inputHandler /* src: GUESS (medium) handler pointer being removed or appended */); // sub_1407af3e0
    SKD_METHOD void UnregisterHandlers();               // sub_1407b1000
    SKD_METHOD PlayerControls* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407b1c40
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESFurnitureEvent* entry /* src: GUESS (low) */);           // sub_1407ae010
    SKD_METHOD bool IsFirstPersonViewAllowed();         // sub_1407ae030
    SKD_METHOD char ResetCastingState();                // sub_1407aea30
    SKD_METHOD void RegisterHandler(PlayerInputHandler* item /* src: GUESS (medium) */, bool addToSecond /* src: GUESS (medium) */);      // sub_1407af240
    SKD_METHOD unsigned RegisterActor(unsigned* value /* src: GUESS (medium) */);  // sub_1407af6f0
    SKD_METHOD void ClearEntryArray();                  // sub_1407b02f0
    SKD_METHOD void UpdateTurnAssistYaw();              // sub_1407b06a0
    SKD_METHOD void UpdateAimOffset();                  // sub_1407b0840
    SKD_METHOD void ProcessLookInput(float* stick /* src: GUESS (medium) */);  // sub_1407aeba0
    SKD_METHOD void Destruct();                         // sub_1407ad6e0
    SKD_METHOD void ForceReleaseHeldStateHandlers();    // sub_1407ae910
    SKD_METHOD void UnregisterActor(const uint32_t* arHandle /* name src: FO4_PDB */);             // sub_1407af7b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1407af8c0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (high) */); // sub_1407af9b0
    SKD_METHOD char PostLoad();                         // sub_1407afb40
    SKD_METHOD void Revert();                           // sub_1407afcb0
    SKD_METHOD void InitLerpGraph(int aeGraphID /* name src: FO4_PDB */);   // sub_1407afd10
    SKD_METHOD void HandleMovementInput();              // sub_1407b03c0
    SKD_METHOD void RegisterHandlers();                 // sub_1407b0920
    SKD_METHOD long long DoAction(int param_2, unsigned param_3);                     // sub_1407ae440
    SKD_METHOD char QIsRunning();                       // sub_1407ae080
    SKD_METHOD float GetLerpGraphValue(int useAltPairs /* src: GUESS (medium) */, float x /* src: GUESS (medium) */); // sub_1407ae280
    SKD_METHOD void SetupHeldStatesForForceRelease();   // sub_1407ae8b0
    SKD_METHOD bool ShouldProcessPlayerInput();         // sub_1407b0010
    SKD_METHOD void NotifyHandlers(InputEvent* inputEvent /* src: GUESS (high) */);     // sub_1407b0130
    SKD_METHOD unsigned char IsActivateDisabled();      // sub_1407ae170
    SKD_METHOD void ResetLerpGraph(int graphID /* src: FO4_PDB */); // sub_1407ae190
    SKD_METHOD float GetSixaxisPitchDelta();             // sub_1407ae110
    SKD_METHOD float GetSmoothedHeadingDelta();              // sub_1407ae130
    SKD_METHOD bool AddPointPair(int which, float x, float y); // sub_1407ae210
    SKD_METHOD long long RemoveFlaggedEntriesByKey(long long key); // sub_1407af580
    SKD_METHOD bool ContainsHandle(unsigned long long key /* src: GUESS (medium) */); // sub_1407af690
    SKD_METHOD void UpdateScaledValue();                // sub_1407b0790
};

static_assert(sizeof(PlayerControls) == 0x1E0, "PlayerControls layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x08 (was offsetof(PlayerControls, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<MenuModeChangeEvent> at 0x10 (was offsetof(PlayerControls, __vftable_BSTEventSink__10); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x18 (was offsetof(PlayerControls, __vftable_BSTEventSink__18); `inherit.py verify` checks it)
// inherit.py: __vftable_BSTSingletonSDM_ at 0x20 was padding inside a base
static_assert(offsetof(PlayerControls, pad021) == 0x21, "PlayerControls layout");
static_assert(offsetof(PlayerControls, pad022) == 0x22, "PlayerControls layout");
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls layout");
static_assert(offsetof(PlayerControls, pad054) == 0x54, "PlayerControls layout");
static_assert(offsetof(PlayerControls, handlers) == 0x58, "PlayerControls layout");
static_assert(offsetof(PlayerControls, heldStateHandlers) == 0x70, "PlayerControls layout");
static_assert(offsetof(PlayerControls, pendingHandlerChanges) == 0x88, "PlayerControls layout");
static_assert(offsetof(PlayerControls, isHandlerListLocked) == 0xA0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk0A8) == 0xA8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk0B0) == 0xB0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk0D0) == 0xD0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk0F8) == 0xF8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk100) == 0x100, "PlayerControls layout");
static_assert(offsetof(PlayerControls, actionInterestedActor) == 0x150, "PlayerControls layout");
static_assert(offsetof(PlayerControls, actorArrayLock) == 0x168, "PlayerControls layout");
static_assert(offsetof(PlayerControls, movementHandler) == 0x170, "PlayerControls layout");
static_assert(offsetof(PlayerControls, lookHandler) == 0x178, "PlayerControls layout");
static_assert(offsetof(PlayerControls, sprintHandler) == 0x180, "PlayerControls layout");
static_assert(offsetof(PlayerControls, readyWeaponHandler) == 0x188, "PlayerControls layout");
static_assert(offsetof(PlayerControls, autoMoveHandler) == 0x190, "PlayerControls layout");
static_assert(offsetof(PlayerControls, toggleRunHandler) == 0x198, "PlayerControls layout");
static_assert(offsetof(PlayerControls, activateHandler) == 0x1A0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, jumpHandler) == 0x1A8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, shoutHandler) == 0x1B0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, attackBlockHandler) == 0x1B8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, runHandler) == 0x1C0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, sneakHandler) == 0x1C8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, togglePOVHandler) == 0x1D0, "PlayerControls layout");
static_assert(offsetof(PlayerControls, notifyingHandlers) == 0x1D8, "PlayerControls layout");
static_assert(offsetof(PlayerControls, blockPlayerInput) == 0x1D9, "PlayerControls layout");
static_assert(offsetof(PlayerControls, unk1DA) == 0x1DA, "PlayerControls layout");
static_assert(offsetof(PlayerControls, gamepadLookMaxedTime) == 0x1DC, "PlayerControls layout");
