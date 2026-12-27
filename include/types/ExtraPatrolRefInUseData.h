// ExtraPatrolRefInUseData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPatrolRefInUseData.cpp;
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
struct ExtraPatrolRefInUseData;

struct ExtraPatrolRefInUseData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPatrolRefInUseData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPatrolRefInUseData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPatrolRefInUseData_vtbl) == 0x18, "ExtraPatrolRefInUseData vtable");

struct Actor;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ExtraPatrolRefInUseData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPatrolRefInUseData();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186310
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186300

    // flat union member was: const ExtraPatrolRefInUseData_vtbl* vtbl;     // classhdr: vtable access

    uint32_t user;                            // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f640
    SKD_METHOD ExtraPatrolRefInUseData* Construct_1401861c0(Actor* ref); // sub_1401861c0
    SKD_METHOD char GetCanBeUsedBy(TESForm* form /* src: GUESS (low) */); // sub_1401861f0
};

static_assert(sizeof(ExtraPatrolRefInUseData) == 0x18, "ExtraPatrolRefInUseData layout");
static_assert(offsetof(ExtraPatrolRefInUseData, next) == 0x08, "ExtraPatrolRefInUseData layout");
static_assert(offsetof(ExtraPatrolRefInUseData, user) == 0x10, "ExtraPatrolRefInUseData layout");
static_assert(offsetof(ExtraPatrolRefInUseData, pad14) == 0x14, "ExtraPatrolRefInUseData layout");
