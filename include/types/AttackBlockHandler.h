// AttackBlockHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AttackBlockHandler.cpp, src/game/actors/AttackBlockHandler.cpp;
// keep it in step with the class file.
// REAL BASES: HeldStateHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HeldStateHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HeldStateHandler.h"

struct ButtonEvent;
struct SixaxisEvent;
struct AttackBlockHandler;

struct InputEvent;  // classhdr: method type
struct AttackBlockHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AttackBlockHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(AttackBlockHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(AttackBlockHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(AttackBlockHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(AttackBlockHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(AttackBlockHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(AttackBlockHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(AttackBlockHandler* self, bool flag);
};
static_assert(sizeof(AttackBlockHandler_vtbl) == 0x48, "AttackBlockHandler vtable");

struct MagicCaster;  // classhdr: method type
struct AttackBlockHandler : public HeldStateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AttackBlockHandler();               // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (high) */) override; // slot 001  sub_1407b4e80
    virtual void ProcessMotionGesture() override;       // slot 002  retail: sub_1407b2b90
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b28d0
    virtual void UpdateHeldStateActive_7(ButtonEvent* event) override; // slot 007  retail: sub_1407b5810
    virtual void SetHeldStateActive_8(uint8_t a2) override; // slot 008  retail: sub_1407b4e20

    // flat union member was: const AttackBlockHandler_vtbl* vtbl;          // classhdr: vtable access

    uint32_t gestureEngageLL;                 // 18  BSFixedString
    uint32_t unk1C;                           // 1C  std::uint32_t
    clib::BSFixedString controlID;            // 20  BSFixedString
    uint8_t attackType;                       // 28  AttackType
    uint8_t pad29;                            // 29  std::uint8_t
    uint16_t pad2A;                           // 2A  std::uint16_t
    uint8_t attackCount;                      // 2C  std::uint8_t
    unsigned char _pad_2D[0x3];
    uint32_t gestureEngageRR;                 // 30  BSFixedString
    uint32_t pad34;                           // 34  std::uint32_t
    uint32_t gesturePunchLeft;                // 38  BSFixedString
    bool ignore;                              // 3C
    bool unk41;                               // 3D
    bool heldLeft;                            // 3E
    bool heldRight;                           // 3F
    clib::BSFixedString gesturePunchRight;    // 40  BSFixedString
    clib::BSFixedString gestureRaiseShield;   // 48  BSFixedString
    clib::BSFixedString gestureDropShield;    // 50  BSFixedString
    uint64_t dualAttackStartTime;             // 58  std::uint64_t  // src: FO4_PDB (confidence: medium) AttackBlockHandler::uiDualAttackStartTime (old: unk58)
    clib::BSFixedString awaitedReleaseEvent;  // 60  BSFixedString  // src: GUESS (confidence: medium) (gets the other hand's attack event name; its release ends the input block)
    uint64_t unk68;                           // 68  src: SHAPE (gap member)
    uint64_t lastMountedAttackTime;           // 70  std::uint64_t  // src: GUESS (confidence: medium) (tick count stored after a gesture attack while mounted)
    uint8_t lastShieldGestureTime[4];         // 78  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (tick count stored when a gesture lowers the block with the shield drop event)
    uint8_t powerAttackState[60];             // 7C  std::uint8_t [0x3C]  // src: GUESS (confidence: low) (holds attack kind, count and two delay settings)
    uint8_t isAwaitingAttackRelease;          // B8  std::uint8_t  // src: GUESS (confidence: high) (set after a dual attack ends; input is ignored until the stored event is released)
    uint8_t castAttemptMade;                  // B9  std::uint8_t  // src: FO4_PDB (confidence: high) AttackBlockHandler::bCastAttemptMade (old: unkB9)
    uint8_t leftAttackButtonHeld;             // BA  std::uint8_t  // src: FO4_PDB (confidence: high) AttackBlockHandler::bLeftAttackButtonHeld (cleared as a two byte pair in SetHeldStateActive in both games)
    uint8_t isRightAttackHeld;                // BB  std::uint8_t  // src: GUESS (confidence: high) (set from the pressed state of the right attack or dual attack event)
    uint8_t isLeftEngageButtonHeld;           // BC  std::uint8_t  // src: GUESS (confidence: medium) (first of four gesture buttons; with the next one selects a power attack by input)
    uint8_t unkBD;                            // BD  std::uint8_t
    uint8_t unkBE;                            // BE  std::uint8_t
    uint8_t unkBF;                            // BF  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1407b19c0
    SKD_METHOD char HandleDualAttackEvent(ButtonEvent* buttonEvent /* src: GUESS (low) */); // sub_1407b24e0
    SKD_METHOD void ProcessButton(float* buttonEvent /* src: GUESS (medium) */);                // sub_1407b28d0
    SKD_METHOD void ProcessMotionGesture(char* source);    // sub_1407b2b90
    SKD_METHOD void ProcessButtonEvent(ButtonEvent* input /* src: GUESS (medium) input event record */); // sub_1407b42a0
    SKD_METHOD char ProcessButtonEvent_1407b3c80(ButtonEvent* p /* src: GUESS (medium) */); // sub_1407b3c80
    SKD_METHOD char ProcessAttackRequest(float* request /* src: GUESS (low) */); // sub_1407b3e20
    SKD_METHOD void HandleMagicEvent(ButtonEvent* buttonEvent /* src: GUESS (high) */, int slot /* src: GUESS (low) */);  // sub_1407b3fe0
    SKD_METHOD void HandlePowerAttacks(float value /* src: GUESS (medium) */);            // sub_1407b41f0
    SKD_METHOD void SetHeldStateActive(bool enable); // sub_1407b4e20
    SKD_METHOD long long CastSpell(MagicCaster* caster /* src: GUESS (high) */, char isDirectCast /* src: GUESS (low) */); // sub_1407b1fb0
    __declspec(noinline) void CheckForDualAttackInput(void* a2__p, void* a3__p); // sub_1407b20d0
};

static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, inputEventHandlingEnabled) == 0x08, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad09) == 0x09, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad0A) == 0x0A, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad0C) == 0x0C, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, heldStateActive) == 0x10, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, triggerReleaseEvent) == 0x11, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad12) == 0x12, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad14) == 0x14, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gestureEngageLL) == 0x18, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unk1C) == 0x1C, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, controlID) == 0x20, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, attackType) == 0x28, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad29) == 0x29, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad2A) == 0x2A, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, attackCount) == 0x2C, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gestureEngageRR) == 0x30, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, pad34) == 0x34, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gesturePunchLeft) == 0x38, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, ignore) == 0x3C, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unk41) == 0x3D, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, heldLeft) == 0x3E, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, heldRight) == 0x3F, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gesturePunchRight) == 0x40, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gestureRaiseShield) == 0x48, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, gestureDropShield) == 0x50, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, dualAttackStartTime) == 0x58, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, awaitedReleaseEvent) == 0x60, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unk68) == 0x68, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, lastMountedAttackTime) == 0x70, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, lastShieldGestureTime) == 0x78, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, powerAttackState) == 0x7C, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, isAwaitingAttackRelease) == 0xB8, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, castAttemptMade) == 0xB9, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, leftAttackButtonHeld) == 0xBA, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, isRightAttackHeld) == 0xBB, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, isLeftEngageButtonHeld) == 0xBC, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unkBD) == 0xBD, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unkBE) == 0xBE, "AttackBlockHandler layout");
static_assert(offsetof(AttackBlockHandler, unkBF) == 0xBF, "AttackBlockHandler layout");
