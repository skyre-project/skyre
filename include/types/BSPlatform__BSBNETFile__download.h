// BSPlatform__BSBNETFile__download -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSBNETFile__download.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSBNETFile__download {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSBNETFile__download(); // slot 000 (no vtable struct)

    clib::BSString fileName;                  // 08  BSString  // src: GUESS (confidence: medium) (second part of the V2 text, appended to the base path as the download target)
    uint8_t contentId[24];                    // 18  std::uint8_t [0x18]  // src: GUESS (confidence: high) (set from a path by ContentId calls and read back as the ContentId text)
    uint64_t contentIdText;                   // 30  std::uint64_t  // src: GUESS (confidence: low) (string printed where the parsed record has the content id)
    unsigned char _pad_38[0x8];
    uint8_t unk40[8];                         // 40  std::uint8_t [0x8]
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x8];
    clib::BSString unk58;                     // 58  BSString
    uint64_t fileSize;                        // 68  std::uint64_t  // src: GUESS (confidence: low) (number parsed from the record, handed to the download context)
    clib::BSString unk70;                     // 70  BSString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSBNETFile__download* download(); // sub_141292d80
    SKD_METHOD void Clear(bool flag /* src: GUESS (low) */, char* src /* src: GUESS (low) */, unsigned long long srcCount /* src: GUESS (low) */); // sub_141292e50
    __declspec(noinline) BSPlatform__BSBNETFile__download* download_141294530(unsigned int flags /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */); // sub_141294530
};

static_assert(sizeof(BSPlatform__BSBNETFile__download) == 0x80, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, fileName) == 0x08, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, contentId) == 0x18, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, contentIdText) == 0x30, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, unk40) == 0x40, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, unk48) == 0x48, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, unk58) == 0x58, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, fileSize) == 0x68, "BSPlatform__BSBNETFile__download layout");
static_assert(offsetof(BSPlatform__BSBNETFile__download, unk70) == 0x70, "BSPlatform__BSBNETFile__download layout");
