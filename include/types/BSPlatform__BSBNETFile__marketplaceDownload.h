// BSPlatform__BSBNETFile__marketplaceDownload -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSBNETFile__marketplaceDownload.cpp;
// keep it in step with the class file.
// REAL BASES: BSPlatform__BSBNETFile__download at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPlatform__BSBNETFile__download=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPlatform__BSBNETFile__download.h"


struct BSPlatform__BSBNETFile__marketplaceDownload : public BSPlatform__BSBNETFile__download {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSBNETFile__marketplaceDownload(); // slot 000 (no vtable struct)

    clib::BSString unk80;                     // 80  BSString
    clib::BSString unk90;                     // 90  BSString
    clib::BSString downloadUrl;               // A0  BSString  // src: GUESS (confidence: medium) (Record string passed as the address to the network DownloadFile call)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSBNETFile__marketplaceDownload* Destruct_1412945b0(unsigned int flags /* src: GUESS (medium) */); // sub_1412945b0
    SKD_METHOD void ParseDelimitedRecord(char* record /* src: GUESS (medium) */); // sub_141295180
    SKD_METHOD uint64_t DownloadFile(const char* basePath /* src: GUESS (medium) */, void* callback__p); // sub_141295360
    SKD_METHOD uint64_t RequestMarketplaceModDownload(uint64_t dataA /* src: GUESS (low) */, uint64_t dataB /* src: GUESS (low) */, void* fnArg__p); // sub_141296270
    SKD_METHOD __int64 GetFolderPaths(char** out /* src: GUESS (medium) */); // sub_141296500
    SKD_METHOD void* sub_141296550(void* sink /* src: GUESS (medium) */); // sub_141296550
    SKD_METHOD bool HasSize();                          // sub_141295f80
    SKD_METHOD void Ctor(bool shouldFree /* src: GUESS (low) */, void* a3__p, unsigned long long a4); // sub_1412948f0
};

static_assert(sizeof(BSPlatform__BSBNETFile__marketplaceDownload) == 0xB0, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, fileName) == 0x08, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, contentId) == 0x18, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, contentIdText) == 0x30, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk40) == 0x40, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk48) == 0x48, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk58) == 0x58, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, fileSize) == 0x68, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk70) == 0x70, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk80) == 0x80, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, unk90) == 0x90, "BSPlatform__BSBNETFile__marketplaceDownload layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload, downloadUrl) == 0xA0, "BSPlatform__BSBNETFile__marketplaceDownload layout");
