// BSGameDataSystemUtility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGameDataSystemUtility/BSGameDataSystemUtility.cpp, src/game/misc/BSGameDataSystemUtility/BSGameDataSystemUtility_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSGameDataSystemUtility;

struct BSGameDataSystemUtility_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoMessage;  // src: LE_MAP
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
};
static_assert(sizeof(BSGameDataSystemUtility_vtbl) == 0x30, "BSGameDataSystemUtility vtable");

struct BSGameDataSystemUtility {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGameDataSystemUtility();          // slot 000
    virtual void DoMessage();                           // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown

    // flat union member was: const BSGameDataSystemUtility_vtbl* vtbl;     // classhdr: vtable access

    uint16_t unk08;                           // 08  std::uint16_t
    uint8_t newGameData;                      // 0A  std::uint8_t  // src: FO4_PDB (confidence: medium) BSGameDataSystemUtility::bNewGameData (same place in a run of early members that agrees)
    unsigned char _pad_B[0x1];
    uint32_t gameDataStatus;                  // 0C  std::uint32_t  // src: FO4_PDB (confidence: high) BSGameDataSystemUtility::eGameDataStatus_ (cleared in the constructor, same place in a run that agrees)
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x41F];
    uint32_t totalModSpaceKB;                 // 430  // src: FO4_PDB (confidence: medium) BSGameDataSystemUtility::_TotalModSpaceKB (cleared in the constructor, same place in both games)
    uint32_t errNeedSizeKB;                   // 434  // src: FO4_PDB (confidence: medium) BSGameDataSystemUtility::uiErrNeedSizeKB (cleared in the constructor, same place in both games)
    uint32_t unk438;                          // 438  std::uint32_t
    unsigned char _pad_43C[0x4];
    uint32_t numCacheDrivePartitions;         // 440  // src: FO4_PDB (confidence: medium) BSGameDataSystemUtility::uiNumCacheDrivePartitions (cleared in the constructor, same place in both games)
    uint32_t appType;                         // 444  // src: FO4_PDB (confidence: medium) BSGameDataSystemUtility::uiAppType (cleared in the constructor, same place in both games)
    uint64_t unk448;                          // 448  std::uint64_t
    uint32_t unk450;                          // 450  std::uint32_t
    uint8_t modsStagingDirectory;             // 454  std::uint8_t  // src: FO4_PDB (confidence: high) BSGameDataSystemUtility::cModsStagingDirectory (used to build the data folder paths in BuildFileList and GetModFileSize)
    unsigned char _pad_455[0x103];
    uint8_t unk558;                           // 558  std::uint8_t
    unsigned char _pad_559[0x107];
    clib::BSTArray<void> unk660;              // 660  BSTArray<void>
    uint8_t unk678;                           // 678  std::uint8_t
    unsigned char _pad_679[0x7];
    clib::BSTArray<void> unk680;              // 680  BSTArray<void>
    clib::BSTArray<void> addedSearchPaths;    // 698  BSTArray<void>  // src: GUESS (confidence: high) (unique paths, each also added to the file finder)
    uint64_t searchPathAddedCallback;         // 6B0  std::uint64_t  // src: GUESS (confidence: high) (function called with each newly added search path)
    clib::BSTArray<void> installedDlcIds;     // 6B8  BSTArray<void>  // src: GUESS (confidence: high) (unique ids of installed Steam DLC added by BSWin32SystemUtility)
    uint64_t dlcAddedCallback;                // 6D0  std::uint64_t  // src: GUESS (confidence: high) (function called with each newly added DLC id)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_141599a60
    SKD_METHOD void* Construct();                       // sub_14159a430
    SKD_METHOD BSGameDataSystemUtility* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_14159a600
    SKD_METHOD long long PreReleaseAndRelease();        // sub_141599ab0
    SKD_METHOD void ProcessGuarded();                   // sub_141599c70
    SKD_METHOD void AddUniqueFixedString(const char* name /* src: GUESS (medium) */); // sub_141599da0
    static __declspec(noinline) BSGameDataSystemUtility* QInstance(); // sub_1415999d0
    SKD_METHOD void ReleaseOwnedArrays();               // sub_141599b80
};

static_assert(sizeof(BSGameDataSystemUtility) == 0x6D8, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk08) == 0x08, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, newGameData) == 0x0A, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, gameDataStatus) == 0x0C, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk10) == 0x10, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, totalModSpaceKB) == 0x430, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk438) == 0x438, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, numCacheDrivePartitions) == 0x440, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk448) == 0x448, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk450) == 0x450, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, modsStagingDirectory) == 0x454, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk558) == 0x558, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk660) == 0x660, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk678) == 0x678, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, unk680) == 0x680, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, addedSearchPaths) == 0x698, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, searchPathAddedCallback) == 0x6B0, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, installedDlcIds) == 0x6B8, "BSGameDataSystemUtility layout");
static_assert(offsetof(BSGameDataSystemUtility, dlcAddedCallback) == 0x6D0, "BSGameDataSystemUtility layout");
