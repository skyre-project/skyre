// BGSActionData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSActionData.cpp;
// keep it in step with the class file.
// REAL BASES: ActionInput at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActionInput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActionInput.h"

struct BGSAction;
struct TESIdleForm;
struct TESObjectREFR;
struct BGSActionData;

struct BGSActionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSActionData* self, unsigned int flags);
    /* 001 */ void* (*GetSourceActorState)(BGSActionData* self);
    /* 002 */ void* Unk_02;
    /* 003 */ void* (*GetSourceSequencer)(BGSActionData* self);
    /* 004 */ BGSActionData* (*Clone)(BGSActionData* self);
    /* 005 */ bool (*Process)(BGSActionData* self);
};
static_assert(sizeof(BGSActionData_vtbl) == 0x30, "BGSActionData vtable");

struct BGSActionData : public ActionInput {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSActionData();                    // slot 000
    virtual SKD_METHOD void* Clone();                   // slot 004  sub_140240e50
    virtual bool Process();                             // slot 005

    // flat union member was: const BGSActionData_vtbl* vtbl;               // classhdr: vtable access

    clib::BSFixedString animEvent;            // 28  BSFixedString
    clib::BSFixedString targetAnimEvent;      // 30  BSFixedString
    int32_t result;                           // 38
    unsigned char _pad_3C[0x4];
    TESIdleForm* sequence;                    // 40
    TESIdleForm* animObjIdle;                 // 48
    uint32_t sequenceIndex;                   // 50
    unsigned char _pad_54[0x4];
    uint32_t flags;                           // 58
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1402401f0();               // sub_1402401f0
    SKD_METHOD void Destruct_1402402e0();               // sub_1402402e0
    SKD_METHOD BGSActionData* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_140240510
    SKD_METHOD void Destruct_14055ec90();               // sub_14055ec90
    SKD_METHOD void* Ctor();                            // sub_14078db90
};

static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData layout");
static_assert(offsetof(BGSActionData, source) == 0x08, "BGSActionData layout");
static_assert(offsetof(BGSActionData, target) == 0x10, "BGSActionData layout");
static_assert(offsetof(BGSActionData, action) == 0x18, "BGSActionData layout");
static_assert(offsetof(BGSActionData, priority) == 0x20, "BGSActionData layout");
static_assert(offsetof(BGSActionData, animEvent) == 0x28, "BGSActionData layout");
static_assert(offsetof(BGSActionData, targetAnimEvent) == 0x30, "BGSActionData layout");
static_assert(offsetof(BGSActionData, result) == 0x38, "BGSActionData layout");
static_assert(offsetof(BGSActionData, sequence) == 0x40, "BGSActionData layout");
static_assert(offsetof(BGSActionData, animObjIdle) == 0x48, "BGSActionData layout");
static_assert(offsetof(BGSActionData, sequenceIndex) == 0x50, "BGSActionData layout");
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData layout");
