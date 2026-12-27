// BSProceduralLightningTasklet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSProceduralLightningTasklet.cpp;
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
struct BSProceduralLightningTasklet;

struct BSProceduralLightningTasklet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSProceduralLightningTasklet* self, unsigned int flags);
    /* 001 */ bool (*OnStartup)(BSProceduralLightningTasklet* self);
    /* 002 */ void (*Process)(BSProceduralLightningTasklet* self);
    /* 003 */ void (*OnComplete)(BSProceduralLightningTasklet* self);
};
static_assert(sizeof(BSProceduralLightningTasklet_vtbl) == 0x20, "BSProceduralLightningTasklet vtable");

struct BSProceduralLightningTasklet : public BSWin32TaskletData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSProceduralLightningTasklet();     // slot 000
    virtual void Process() override;                    // slot 002  retail: sub_140ffe8f0
    virtual void OnComplete() override;                 // slot 003  retail: sub_140ffe8e0

    // flat union member was: const BSProceduralLightningTasklet_vtbl* vtbl; // classhdr: vtable access

    uint64_t lightningInstance;               // 28  std::uint64_t  // src: FO4_PDB (confidence: high) BSProceduralLightningTasklet::LightningInstance (passed to CreateInstance and Process as the instance, in both Process bodies)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    clib::BSTArray<void> unk68;               // 68  BSTArray<void>
    void* shape;                              // 80  // src: FO4_PDB (confidence: high) BSProceduralLightningTasklet::spShape (refcounted tri shape replaced with the newly created one in Process in both games)
    uint64_t genParams;                       // 88  std::uint64_t  // src: FO4_PDB (confidence: high) BSProceduralLightningTasklet::GenParams (first argument of CreateInstance in both Process bodies)
    uint64_t procParams;                      // 90  std::uint64_t  // src: FO4_PDB (confidence: high) BSProceduralLightningTasklet::ProcParams (first argument of Lightning::Process in both Process bodies)
    uint64_t unk98;                           // 98  std::uint64_t
    uint64_t unkA0;                           // A0  std::uint64_t
    uint64_t unkA8;                           // A8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSProceduralLightningTasklet* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ffe470
    SKD_METHOD unsigned int Process_140ffe8f0();        // sub_140ffe8f0
};

static_assert(sizeof(BSProceduralLightningTasklet) == 0xB0, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, yielding) == 0x08, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, pad09) == 0x09, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, groupData) == 0x10, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, runOnStartup) == 0x18, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, taskLock) == 0x1C, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, link) == 0x20, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, lightningInstance) == 0x28, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk30) == 0x30, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk38) == 0x38, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk40) == 0x40, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk48) == 0x48, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk50) == 0x50, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk58) == 0x58, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk60) == 0x60, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk68) == 0x68, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, shape) == 0x80, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, genParams) == 0x88, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, procParams) == 0x90, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unk98) == 0x98, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unkA0) == 0xA0, "BSProceduralLightningTasklet layout");
static_assert(offsetof(BSProceduralLightningTasklet, unkA8) == 0xA8, "BSProceduralLightningTasklet layout");
