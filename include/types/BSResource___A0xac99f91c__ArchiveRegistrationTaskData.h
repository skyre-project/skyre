// BSResource::?A0xac99f91c::ArchiveRegistrationTaskData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0xac99f91c__ArchiveRegistrationTaskData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSWin32TaskletData;

struct BSResource___A0xac99f91c__ArchiveRegistrationTaskData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0xac99f91c__ArchiveRegistrationTaskData(); // slot 000 (no vtable struct)

    bool yielding;                            // 08
    uint8_t pad09[7];                         // 09  std::uint8_t [7]
    uint64_t groupData;                       // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t runOnStartup;                     // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x3];
    clib::BSNonReentrantSpinLock taskLock;    // 1C  BSNonReentrantSpinLock
    BSWin32TaskletData* link;                 // 20  // src: FO4_PDB +0x20 (old: win32TaskletData)
    unsigned char _pad_28[0x8];
    void* archiveList;                        // 30  // src: GUESS (confidence: high) (comma separated archive names split and registered by ParseArchiveList)
    uint64_t completionCallback;              // 38  std::uint64_t  // src: GUESS (confidence: high) (optional function called once the list has been processed)
    int64_t parentLocation;                   // 40  std::int64_t  // src: GUESS (confidence: medium) (passed to RegisterArchive as the parent of its temporary location)
    int64_t fileListener;                     // 48  std::int64_t  // src: GUESS (confidence: medium) (passed to RegisterArchive, which calls it for each file in the archive)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0xac99f91c__ArchiveRegistrationTaskData* Destruct_140ed09e0(unsigned flags /* src: GUESS (low) */); // sub_140ed09e0
    SKD_METHOD long long Complete();                    // sub_140ed2d00
};

static_assert(sizeof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData) == 0x50, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, yielding) == 0x08, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, pad09) == 0x09, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, groupData) == 0x10, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, runOnStartup) == 0x18, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, taskLock) == 0x1C, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, link) == 0x20, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, archiveList) == 0x30, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, completionCallback) == 0x38, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, parentLocation) == 0x40, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
static_assert(offsetof(BSResource___A0xac99f91c__ArchiveRegistrationTaskData, fileListener) == 0x48, "BSResource___A0xac99f91c__ArchiveRegistrationTaskData layout");
