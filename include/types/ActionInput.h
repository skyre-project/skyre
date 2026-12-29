// ActionInput -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ActionInput.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSAction;
struct TESObjectREFR;
struct ActionInput;

struct Actor;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct ActionInput_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActionInput* self, unsigned int flags);
    /* 001 */ void* (*GetSourceActorState)(ActionInput* self);
    /* 002 */ void* Unk_02;
    /* 003 */ void* (*GetSourceSequencer)(ActionInput* self);
};
static_assert(sizeof(ActionInput_vtbl) == 0x20, "ActionInput vtable");

struct ActionInput {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActionInput();                      // slot 000
    virtual void* GetSourceActorState();                // slot 001
    virtual void Unk_02();                              // slot 002  signature unknown
    virtual void* GetSourceSequencer();                 // slot 003

    // flat union member was: const ActionInput_vtbl* vtbl;                 // classhdr: vtable access

    TESObjectREFR* source;                    // 08  NiPointer<TESObjectREFR>
    TESObjectREFR* target;                    // 10  NiPointer<TESObjectREFR>
    BGSAction* action;                        // 18
    uint32_t priority;                        // 20  REX::TEnumSet<Priority, std::uint32_t>
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1401f3900
    SKD_METHOD ActionInput* Construct(int value /* src: GUESS (low) */, Actor* refA /* src: GUESS (medium) */, BGSKeyword* extra /* src: GUESS (low) */, char* refB /* src: GUESS (medium) */);           // sub_1401f3a20
    SKD_METHOD ActionInput* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401f3a60
    SKD_METHOD void SetRef(void* newPtr__p);            // sub_1401f3980
    SKD_METHOD void Set(void* next__p);                 // sub_1401f39d0
};

static_assert(sizeof(ActionInput) == 0x28, "ActionInput layout");
static_assert(offsetof(ActionInput, source) == 0x08, "ActionInput layout");
static_assert(offsetof(ActionInput, target) == 0x10, "ActionInput layout");
static_assert(offsetof(ActionInput, action) == 0x18, "ActionInput layout");
static_assert(offsetof(ActionInput, priority) == 0x20, "ActionInput layout");
