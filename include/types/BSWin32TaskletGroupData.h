// BSWin32TaskletGroupData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32TaskletGroupData.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskletGroupData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskletGroupData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskletGroupData.h"

struct BSWin32TaskletGroupData;

struct BSWin32TaskletGroupData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* WaitForCompletion;  // src: FO4_PDB
    /* 002 */ void* Cancel;  // src: LE_MAP
    /* 003 */ void* ForceProcess;  // src: LE_MAP
    /* 004 */ void* SetMaxConcurrent;  // src: LE_MAP
};
static_assert(sizeof(BSWin32TaskletGroupData_vtbl) == 0x28, "BSWin32TaskletGroupData vtable");

struct BSWin32TaskletGroupData : public BSTaskletGroupData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32TaskletGroupData();          // slot 000
    virtual void WaitForCompletion(bool a2) override;   // slot 001  retail: sub_140ec5b30
    virtual SKD_METHOD void Cancel() override;          // slot 002  sub_140ec5cb0
    virtual void ForceProcess() override;               // slot 003  retail: sub_140ec5ba0

    // flat union member was: const BSWin32TaskletGroupData_vtbl* vtbl;     // classhdr: vtable access

    uint8_t isFinished;                       // 08  std::uint8_t  // src: GUESS (confidence: medium) (Cleared when the group is opened, set after the wait; destructor waits while clear)
    unsigned char _pad_9[0x7];
    void* completionSemaphore;                // 10  // src: FO4_PDB +0x10 (old: semaphoreHandle)
    uint8_t groupDataLock[40];                // 18  std::uint8_t [0x28]  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t attached;                         // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    uint8_t allowTaskAttach;                  // 41  std::uint8_t  // src: FO4_PDB +0x41 (old: unk41)
    uint8_t cancelled;                        // 42  std::uint8_t  // src: FO4_PDB +0x42 (old: unk42)
    unsigned char _pad_43[0x1];
    uint32_t priority;                        // 44  std::uint32_t  // src: FO4_PDB +0x44 (old: unk44)
    uint32_t queuedTaskCount;                 // 48  std::uint32_t  // src: GUESS (confidence: high) (Raised by AttachTaskData after queueing; Wait loops until completed equals it)
    uint32_t completed;                       // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32TaskletGroupData* Construct();           // sub_140ec5a70
    SKD_METHOD void Destruct();                         // sub_140ec5ad0
    SKD_METHOD void Wait(bool help /* src: GUESS (high) */); // sub_140ec5b30
    SKD_METHOD void ForceProcess(float seconds /* src: GUESS (high) */);            // sub_140ec5ba0
    SKD_METHOD BSWin32TaskletGroupData* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140ec5c30
};

static_assert(sizeof(BSWin32TaskletGroupData) == 0x50, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, isFinished) == 0x08, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, completionSemaphore) == 0x10, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, groupDataLock) == 0x18, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, attached) == 0x40, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, allowTaskAttach) == 0x41, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, cancelled) == 0x42, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, priority) == 0x44, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, queuedTaskCount) == 0x48, "BSWin32TaskletGroupData layout");
static_assert(offsetof(BSWin32TaskletGroupData, completed) == 0x4C, "BSWin32TaskletGroupData layout");
