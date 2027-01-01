// CellMopp::HeightFieldWeldingTasklet -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CellMopp__HeightFieldWeldingTasklet.cpp;
// keep it in step with the class file.
// REAL BASES: BSWin32TaskletData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSWin32TaskletData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSWin32TaskletData.h"

struct BSWin32TaskletData;
struct CellMopp__HeightFieldWeldingTasklet;

struct CellMopp__HeightFieldWeldingTasklet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CellMopp__HeightFieldWeldingTasklet* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(CellMopp__HeightFieldWeldingTasklet* self);
    /* 002 */ void (*Process)(CellMopp__HeightFieldWeldingTasklet* self);
    /* 003 */ void (*OnComplete)(CellMopp__HeightFieldWeldingTasklet* self);
};
static_assert(sizeof(CellMopp__HeightFieldWeldingTasklet_vtbl) == 0x20, "CellMopp__HeightFieldWeldingTasklet vtable");

struct CellMopp__HeightFieldWeldingTasklet : public BSWin32TaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CellMopp__HeightFieldWeldingTasklet(); // slot 000
    virtual void Process() override;                    // slot 002  retail: sub_1403fb2f0

    // flat union member was: const CellMopp__HeightFieldWeldingTasklet_vtbl* vtbl; // classhdr: vtable access

    void* moppShape;                          // 28  // src: GUESS (confidence: medium) (welding info is computed for its child shape, then it is released)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void ReleaseRef() throw(...);                       // sub_1403fb2f0
    __declspec(noinline) void Destruct() noexcept;                         // sub_1403fb420
    __declspec(noinline) CellMopp__HeightFieldWeldingTasklet* Destruct_1403fb730(char deleteFlags /* src: GUESS (medium) */); // sub_1403fb730
};

static_assert(sizeof(CellMopp__HeightFieldWeldingTasklet) == 0x30, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, yielding) == 0x08, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, pad09) == 0x09, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, groupData) == 0x10, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, runOnStartup) == 0x18, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, taskLock) == 0x1C, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, link) == 0x20, "CellMopp__HeightFieldWeldingTasklet layout");
static_assert(offsetof(CellMopp__HeightFieldWeldingTasklet, moppShape) == 0x28, "CellMopp__HeightFieldWeldingTasklet layout");
