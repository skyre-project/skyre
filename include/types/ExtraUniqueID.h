// ExtraUniqueID -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraUniqueID.cpp;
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
struct ExtraUniqueID;

struct ExtraUniqueID_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraUniqueID* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraUniqueID* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraUniqueID_vtbl) == 0x18, "ExtraUniqueID vtable");

struct ExtraUniqueID : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraUniqueID();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b1f0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018b1c0

    // flat union member was: const ExtraUniqueID_vtbl* vtbl;               // classhdr: vtable access

    uint32_t baseID;                          // 10  FormID
    uint16_t uniqueID;                        // 14  std::uint16_t
    uint16_t pad16;                           // 16  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017ddb0
    SKD_METHOD unsigned int IsNotEqual_14018b1c0(BSExtraData* rhs); // sub_14018b1c0
};

static_assert(sizeof(ExtraUniqueID) == 0x18, "ExtraUniqueID layout");
static_assert(offsetof(ExtraUniqueID, next) == 0x08, "ExtraUniqueID layout");
static_assert(offsetof(ExtraUniqueID, baseID) == 0x10, "ExtraUniqueID layout");
static_assert(offsetof(ExtraUniqueID, uniqueID) == 0x14, "ExtraUniqueID layout");
static_assert(offsetof(ExtraUniqueID, pad16) == 0x16, "ExtraUniqueID layout");
