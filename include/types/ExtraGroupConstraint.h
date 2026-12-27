// ExtraGroupConstraint -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraGroupConstraint.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct ExtraGroupConstraint;

struct ExtraGroupConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraGroupConstraint* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraGroupConstraint* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraGroupConstraint_vtbl) == 0x18, "ExtraGroupConstraint vtable");

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ExtraGroupConstraint : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraGroupConstraint();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018cbc0

    // flat union member was: const ExtraGroupConstraint_vtbl* vtbl;        // classhdr: vtable access

    int32_t constraintType;                   // 10  std::int32_t
    uint32_t entityB;                         // 14  ObjectRefHandle
    clib::BSFixedString attachNodeNameA;      // 18  BSFixedString
    clib::BSFixedString attachNodeNameB;      // 20  BSFixedString
    clib::NiPoint3 constraintOffsetA;         // 28  NiPoint3
    clib::NiPoint3 constraintOffsetB;         // 34  NiPoint3
    uint32_t originalCollisionGroupB;         // 40  std::uint32_t
    float dynamicMassScaleB;                  // 44

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraGroupConstraint* Construct(unsigned kind /* src: GUESS (low) */, unsigned* srcId /* src: GUESS (low) */, void* nameA /* src: GUESS (low) */, void* nameB /* src: GUESS (low) */, unsigned* vecA /* src: GUESS (low) */, unsigned* vecB /* src: GUESS (low) */, unsigned minValue /* src: GUESS (low) */, unsigned maxValue /* src: GUESS (low) */);           // sub_14018c5c0
    SKD_METHOD ExtraGroupConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14018f310
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_14018c660
    SKD_METHOD void ConfigureConstraint(TESObjectREFR* rec /* src: GUESS (low) */, char inverse /* src: GUESS (medium) */); // sub_14018c870
    SKD_METHOD void* Construct_14018c530();             // sub_14018c530
};

static_assert(sizeof(ExtraGroupConstraint) == 0x48, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, next) == 0x08, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, constraintType) == 0x10, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, entityB) == 0x14, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, attachNodeNameA) == 0x18, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, attachNodeNameB) == 0x20, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, constraintOffsetA) == 0x28, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, constraintOffsetB) == 0x34, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, originalCollisionGroupB) == 0x40, "ExtraGroupConstraint layout");
static_assert(offsetof(ExtraGroupConstraint, dynamicMassScaleB) == 0x44, "ExtraGroupConstraint layout");
