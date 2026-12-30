// MovementControllerNPC -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementControllerNPC/MovementControllerNPC.cpp, src/game/ai/MovementControllerNPC/MovementControllerNPC_p2.cpp, src/game/ai/MovementControllerNPC/MovementControllerNPC_p3.cpp, src/game/ai/MovementControllerNPC.cpp, src/game/ai/MovementControllerNPC/MovementControllerNPC_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Character;
struct MovementMessagePlayIdle;
struct MovementControllerNPC;

struct ISelectIdleFilter;  // classhdr: method type
struct Opaque_140795350_outEntry;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_140797d30_target;  // classhdr: method type
struct Opaque_140797e50_context;  // classhdr: method type
struct Opaque_140797ee0_payload;  // classhdr: method type
struct Opaque_1407982a0_arg;  // classhdr: method type
struct MovementMessageFreezeDirection;  // classhdr: method type
struct MovementMessageMovementTypeChange;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct MovementMessageWarpToLocation;  // classhdr: method type
struct MovementControllerNPC_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MovementControllerNPC* self, unsigned int flags);
    /* 001 */ void* RegisterInterface;  // src: LE_MAP
    /* 002 */ void* GetInterface;  // src: LE_MAP
    /* 003 */ void* GetInterface_3;  // src: LE_MAP
    /* 004 */ void* UnregisterInterface;  // src: LE_MAP
    /* 005 */ void* QCurrentState;  // src: LE_MAP
    /* 006 */ void* Init;  // src: LE_MAP
    /* 007 */ void* UpdateSmallDelta;  // src: LE_MAP
    /* 008 */ void* UpdateLargeDelta;  // src: LE_MAP
    /* 009 */ void* ShouldPerformSmallDeltaUpdate;  // src: LE_MAP
    /* 00A */ void* SetSprinting;  // src: LE_MAP
    /* 00B */ void* GetSprinting;  // src: LE_MAP
    /* 00C */ void (*SetAIDriven)(MovementControllerNPC* self);
    /* 00D */ void (*SetControlsDriven)(MovementControllerNPC* self);
    /* 00E */ bool (*GetAIDriven)(MovementControllerNPC* self);
    /* 00F */ bool (*GetControlsDriven)(MovementControllerNPC* self);
    /* 010 */ void* SetNodeFollowing;  // src: LE_MAP
    /* 011 */ void* SetFlying;  // src: LE_MAP
    /* 012 */ void* SaveGame;  // src: LE_MAP
    /* 013 */ void* LoadGame;  // src: LE_MAP
    /* 014 */ void* MessageDelivered;  // src: LE_MAP
};
static_assert(sizeof(MovementControllerNPC_vtbl) == 0xA8, "MovementControllerNPC vtable");

struct MovementControllerNPC {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementControllerNPC();            // slot 000
    virtual SKD_METHOD void RegisterInterface();        // slot 001  sub_140796460
    virtual SKD_METHOD unsigned int GetInterface(float* state /* src: GUESS (low) */, float* angVel /* src: GUESS (medium) */); // slot 002  sub_140795eb0
    virtual SKD_METHOD unsigned long GetInterface_3(void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */); // slot 003  sub_140795c60
    virtual SKD_METHOD long long UnregisterInterface(); // slot 004  sub_140795d90
    virtual SKD_METHOD void QCurrentState();            // slot 005  sub_1407967d0
    virtual SKD_METHOD void Init();                     // slot 006  sub_140795120
    virtual SKD_METHOD __int64 UpdateSmallDelta(void* target /* src: GUESS (low) */, float delta /* src: GUESS (low) */); // slot 007  sub_140798020
    virtual SKD_METHOD void UpdateLargeDelta();         // slot 008  sub_1407980c0
    virtual void ShouldPerformSmallDeltaUpdate();       // slot 009  signature unknown
    virtual SKD_METHOD long long SetSprinting(unsigned char flag /* src: GUESS (low) */); // slot 00A  sub_1407963c0
    virtual SKD_METHOD void* GetSprinting();            // slot 00B  sub_140796410
    virtual __declspec(noinline) void SetAIDriven();              // slot 00C  sub_140796940
    virtual __declspec(noinline) void SetControlsDriven();        // slot 00D  sub_1407969f0
    virtual SKD_METHOD bool GetAIDriven();              // slot 00E  sub_140796aa0
    virtual bool GetControlsDriven();                   // slot 00F
    virtual SKD_METHOD void SetNodeFollowing();         // slot 010  sub_140796ad0
    virtual __declspec(noinline) void SetFlying(char driven /* src: GUESS (medium) */); // slot 011  sub_140796b50
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // slot 012  sub_140796be0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (low) */); // slot 013  sub_1407972f0
    virtual SKD_METHOD unsigned int MessageDelivered(MovementMessageMovementTypeChange* owner /* src: GUESS (medium) */); // slot 014  sub_140798fa0

    // flat union member was: const MovementControllerNPC_vtbl* vtbl;       // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t unk00C;                          // 0C  std::uint32_t
    int32_t arbiterCapacity;                  // 10  std::int32_t  // src: GUESS (confidence: medium) (capacity word of the small array GetMovementArbiter scans; negative means inline)
    unsigned char _pad_14[0x4];
    uint64_t movementArbiters;                // 18  std::uint64_t  // src: GUESS (confidence: medium) (storage of the small array that GetMovementArbiter searches)
    uint64_t unk020;                          // 20  std::uint64_t
    uint32_t arbiterCount;                    // 28  std::uint32_t  // src: GUESS (confidence: medium) (number of entries in the movement arbiter array)
    unsigned char _pad_2C[0x4];
    uint32_t agentCapacity;                   // 30  std::uint32_t  // src: GUESS (confidence: medium) (sign tells if the movement agent array is inline)
    unsigned char _pad_34[0x4];
    uint64_t movementAgents;                  // 38  std::uint64_t  // src: GUESS (confidence: medium) (storage of the small array that GetMovementAgent searches)
    uint32_t agentCount;                      // 40  std::uint32_t  // src: GUESS (confidence: medium) (number of entries in the movement agent array)
    unsigned char _pad_44[0x4];
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
    uint64_t unk050;                          // 50  std::uint64_t
    uint64_t unk058;                          // 58  std::uint64_t
    uint64_t unk060;                          // 60  std::uint64_t
    uint64_t unk068;                          // 68  std::uint64_t
    uint64_t unk070;                          // 70  std::uint64_t
    uint64_t unk078;                          // 78  std::uint64_t
    uint64_t unk080;                          // 80  std::uint64_t
    uint64_t unk088;                          // 88  std::uint64_t
    uint64_t actor;                           // 90  std::uint64_t  // src: FO4_PDB +0x90 (old: unk090)
    uint64_t unk098;                          // 98  std::uint64_t
    uint64_t unk0A0;                          // A0  std::uint64_t
    uint64_t unk0A8;                          // A8  std::uint64_t
    uint64_t unk0B0;                          // B0  std::uint64_t
    uint64_t unk0B8;                          // B8  std::uint64_t
    uint64_t unk0C0;                          // C0  std::uint64_t
    uint64_t unk0C8;                          // C8  std::uint64_t
    uint64_t unk0D0;                          // D0  std::uint64_t
    uint64_t unk0D8;                          // D8  std::uint64_t
    uint64_t unk0E0;                          // E0  std::uint64_t
    uint64_t unk0E8;                          // E8  std::uint64_t
    clib::BSTArray<void> unkF0;               // F0  BSTArray<void>
    clib::BSReadWriteLock lock;               // 108  BSReadWriteLock  // src: GUESS (confidence: high) +0x108 (old: unk108)
    int32_t myID;                             // 110  std::int32_t  // src: FO4_PDB +0x110 (old: unk110)
    unsigned char _pad_114[0x4];
    uint64_t dataTracker;                     // 118  std::uint64_t  // src: FO4_PDB +0x118 (old: unk118)
    void* __vftable_IMovementMessageInterface_; // 120
    void* __vftable_IMovementMotionDrivenControl_; // 128
    void* __vftable_IMovementSelectIdle_;     // 130
    void* __vftable_IMovementDirectControl_;  // 138
    void* __vftable_IMovementPlannerDirectControl_; // 140
    void* __vftable_IAnimationSetCallbackFunctor_; // 148
    uint64_t messageLock;                     // 150  std::uint64_t  // src: FO4_PDB +0x150 (old: unk150)
    clib::BSTArray<void> messagesA;           // 158  BSTArray<void>  // src: FO4_PDB +0x158 (old: unk158)
    uint64_t warpMessages;                    // 170  std::uint64_t  // src: GUESS (confidence: medium) (array that posted warp locations are added to)
    uint64_t unk178;                          // 178  std::uint64_t
    uint32_t warpMessageCount;                // 180  std::uint32_t  // src: GUESS (confidence: medium) (count raised when a warp message is posted)
    unsigned char _pad_184[0x4];
    clib::BSTArray<void> animationSetEntries; // 188  BSTArray<void>  // src: GUESS (confidence: medium) (array of loaded entries handed over when the animation set loads)
    uint64_t animationSetLock;                // 1A0  std::uint64_t  // src: GUESS (confidence: high) (spin lock taken around loading, saving and clearing the animation set)
    void* animationSet;                       // 1A8  // src: GUESS (confidence: medium) (filled by LoadAnimationSet and passed to SaveAnimationSet)
    MovementMessagePlayIdle* idleMessage;     // 1B0  (retail code: MovementMessagePlayIdle)  // src: FO4_PDB +0x1B0 (old: unk1B0)
    Character* actorPtr;                      // 1B8  // src: FO4_PDB +0x1B8 (old: unk1B8)
    uint32_t movementType;                    // 1C0  std::uint32_t  // src: FO4_PDB +0x1C0 (old: unk1C0)
    uint8_t flying;                           // 1C4  std::uint8_t  // src: FO4_PDB +0x1C4 (old: unk1C4)
    bool controlsDriven;                      // 1C5
    uint8_t directControl;                    // 1C6  std::uint8_t  // src: FO4_PDB (confidence: high) MovementControllerNPC::bDirectControl (same order of bytes read in LoadGame, after flying and controls driven)
    uint8_t plannerDirectControl;             // 1C7  std::uint8_t  // src: FO4_PDB (confidence: high) MovementControllerNPC::bPlannerDirectControl (same order of bytes read in LoadGame)
    int8_t setLoaded;                         // 1C8  std::int8_t  // src: FO4_PDB (confidence: high) MovementControllerNPC::bSetLoaded (same LoadGame order; cleared with the next byte in ForceCurrentMovementType)
    int8_t fullSetLoaded;                     // 1C9  std::int8_t  // src: FO4_PDB (confidence: high) MovementControllerNPC::bFullSetLoaded (same order of bytes read in LoadGame)
    uint8_t staticPath;                       // 1CA  std::uint8_t  // src: FO4_PDB (confidence: high) MovementControllerNPC::bStaticPath (same order of bytes read in LoadGame)
    unsigned char _pad_1CB[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementControllerNPC* Construct(unsigned formId /* src: GUESS (medium) */);           // sub_140794d20
    SKD_METHOD unsigned int SelectIdle(unsigned int* selector /* src: GUESS (medium) */, ISelectIdleFilter* chooser /* src: GUESS (low) */, Opaque_140795350_outEntry* outEntry /* src: GUESS (medium) */);       // sub_140795350
    SKD_METHOD void OnMoveToNotHigh();                  // sub_1407964d0
    SKD_METHOD long long Unk_04_140796550();            // sub_140796550
    SKD_METHOD void* Unk_03_140796760();                // sub_140796760
    SKD_METHOD bool HasNewPathMessage();                // sub_140797b70
    SKD_METHOD void SetMovementDirection(Opaque_140797d30_target* target /* src: GUESS (low) */); // sub_140797d30
    SKD_METHOD void SetMovementSpeed(float f /* src: GUESS (medium) */); // sub_140797dc0
    SKD_METHOD long long SetMovementRotationSpeed(Opaque_140797e50_context* context /* src: GUESS (low) */); // sub_140797e50
    SKD_METHOD void RampToMovementDirection(Opaque_140797ee0_payload* payload /* src: GUESS (low) */, float value /* src: GUESS (low) */); // sub_140797ee0
    SKD_METHOD void RampToMovementSpeed(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */); // sub_140797f80
    SKD_METHOD long long SetTargetDirection(long long arg /* src: GUESS (low) */); // sub_140798180
    SKD_METHOD __int64 SetTargetSpeed(float f);         // sub_140798210
    SKD_METHOD void SetTargetAngle(Opaque_1407982a0_arg* arg /* src: GUESS (low) */);   // sub_1407982a0
    SKD_METHOD void ClearPlannerDirectControl();        // sub_140798330
    SKD_METHOD unsigned PostWarpToMessage(void* location /* src: GUESS (medium) */, unsigned* vector /* src: GUESS (medium) */); // sub_140798d30
    SKD_METHOD int PostMessageA(unsigned long long* aspMessage /* name src: FO4_PDB */);     // sub_140798e20
    SKD_METHOD unsigned SendMessageA(MovementMessageFreezeDirection* callCtx /* src: GUESS (low) */);     // sub_140798ef0
    SKD_METHOD MovementControllerNPC* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14079a7b0
    SKD_METHOD unsigned int GetControlsDriven_140796ac0(); // sub_140796ac0
    SKD_METHOD unsigned char ClearPendingMessagesOfType(unsigned int arg /* src: GUESS (low) */); // sub_140797c60
    SKD_METHOD char DoSetMotionDrivenFlight();          // sub_1407984d0
    SKD_METHOD unsigned char DoSetAnimationDrivenAllowPlannerRotation(); // sub_1407986b0
    SKD_METHOD char DoSetAnimationDrivenAllowControlsRotation(); // sub_1407986e0
    SKD_METHOD unsigned int DoSetNodeFollowing();       // sub_140798710
    SKD_METHOD long long DoSetDirectControl();          // sub_140798740
    SKD_METHOD long long DoSetPlannerDirectControl();   // sub_140798770
    SKD_METHOD long long DoSetAnimationDrivenAllowDirectControlRotation(); // sub_1407987f0
    SKD_METHOD void DoAnimationSetLoadedCallback(void* unusedArg /* src: GUESS (low) */, void* swapTarget__p); // sub_140798bf0
    SKD_METHOD void Shutdown();                         // sub_140794e70
    SKD_METHOD void SetTranslationControllerType(bool enable /* src: GUESS (low) */); // sub_140798400
    SKD_METHOD long long DoSetMotionDrivenLand();       // sub_140798450
    SKD_METHOD void* DoSetAnimationDriven();            // sub_140798500
    SKD_METHOD long long DoSetMotionDrivenControls();   // sub_140798570
    SKD_METHOD long long DoSetMotionDrivenHorseControls(); // sub_1407985d0
    SKD_METHOD void DoSetControlsDriven(char driven /* src: GUESS (medium) */); // sub_140798640
    SKD_METHOD long long DoSetMotionDrivenLandLow();    // sub_140798820
    SKD_METHOD long long DoSetMotionDrivenFlightLow();  // sub_140798850
    SKD_METHOD long long DoSetStaticPathing();          // sub_140798880
    SKD_METHOD long long ForceCurrentMovementType(int movementType /* src: GUESS (high) */);    // sub_140798980
    SKD_METHOD __int64 ResetCurrentMovementType();      // sub_140798b40
    SKD_METHOD unsigned int HandleMovementTypeChange(MovementMessageMovementTypeChange* request /* src: GUESS (low) */); // sub_140799040
    SKD_METHOD unsigned ProcessMessageAndCheckProcessLevel(MovementMessageWarpToLocation* message /* src: GUESS (medium) */, int id); // sub_140799090
    SKD_METHOD bool FindMatchingEntry(void* key /* src: GUESS (low) */, unsigned long long* resultRef /* src: GUESS (medium) */); // sub_1412154f0
    SKD_METHOD void PlayIdleInternal();                 // sub_140798c30
    SKD_METHOD __int64 DoSetKeepOffsetFromActor();      // sub_140798900
    SKD_METHOD void ProcessMessages();                  // sub_1407977b0
    SKD_METHOD unsigned int GetMotionDriven();          // sub_1407968b0
    SKD_METHOD unsigned int GetAnimationDriven();       // sub_1407968e0
};

static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, _refCount) == 0x08, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk00C) == 0x0C, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, arbiterCapacity) == 0x10, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, movementArbiters) == 0x18, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk020) == 0x20, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, arbiterCount) == 0x28, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, agentCapacity) == 0x30, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, movementAgents) == 0x38, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, agentCount) == 0x40, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk48) == 0x48, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk050) == 0x50, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk058) == 0x58, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk060) == 0x60, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk068) == 0x68, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk070) == 0x70, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk078) == 0x78, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk080) == 0x80, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk088) == 0x88, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, actor) == 0x90, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk098) == 0x98, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0A0) == 0xA0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0A8) == 0xA8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0B0) == 0xB0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0B8) == 0xB8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0C0) == 0xC0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0C8) == 0xC8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0D0) == 0xD0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0D8) == 0xD8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0E0) == 0xE0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk0E8) == 0xE8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unkF0) == 0xF0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, lock) == 0x108, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, myID) == 0x110, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, dataTracker) == 0x118, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IMovementMessageInterface_) == 0x120, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IMovementMotionDrivenControl_) == 0x128, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IMovementSelectIdle_) == 0x130, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IMovementDirectControl_) == 0x138, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IMovementPlannerDirectControl_) == 0x140, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, __vftable_IAnimationSetCallbackFunctor_) == 0x148, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, messageLock) == 0x150, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, messagesA) == 0x158, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, warpMessages) == 0x170, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, unk178) == 0x178, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, warpMessageCount) == 0x180, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, animationSetEntries) == 0x188, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, animationSetLock) == 0x1A0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, animationSet) == 0x1A8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, idleMessage) == 0x1B0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, actorPtr) == 0x1B8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, movementType) == 0x1C0, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, flying) == 0x1C4, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, controlsDriven) == 0x1C5, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, directControl) == 0x1C6, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, plannerDirectControl) == 0x1C7, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, setLoaded) == 0x1C8, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, fullSetLoaded) == 0x1C9, "MovementControllerNPC layout");
static_assert(offsetof(MovementControllerNPC, staticPath) == 0x1CA, "MovementControllerNPC layout");
