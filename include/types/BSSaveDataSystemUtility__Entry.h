// BSSaveDataSystemUtility::Entry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSaveDataSystemUtility/BSSaveDataSystemUtility__Entry.cpp, src/shared/tesforms/BSSaveDataSystemUtility__Entry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSaveDataSystemUtility__Entry;

struct BSSaveDataSystemUtility__Entry_vtbl {
    /* 000 */ void (*Read)(BSSaveDataSystemUtility__Entry* self, const char* path);
};
static_assert(sizeof(BSSaveDataSystemUtility__Entry_vtbl) == 0x8, "BSSaveDataSystemUtility__Entry vtable");

struct BSSaveDataSystemUtility__Entry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSaveDataSystemUtility__Entry();   // slot 000

    // flat union member was: const BSSaveDataSystemUtility__Entry_vtbl* vtbl; // classhdr: vtable access

    unsigned char fileName[0x4];                      // 08  const char [0x104]
    uint32_t pad0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x100];
    clib::BSString fileNamePtr;               // 110  BSString
    uint64_t unk120;                          // 120  std::uint64_t
    uint32_t unk128;                          // 128  std::uint32_t
    uint32_t pad12C;                          // 12C  std::uint32_t
    clib::BSString locationName;              // 130  BSString
    clib::BSString playTimeText;              // 140  BSString  // src: GUESS (confidence: medium) (file name token between the location and the date, filled by ParseFileName)
    clib::BSString characterName;             // 150  BSString
    void* headerData;                         // 160  // src: GUESS (confidence: medium) (bytes loaded through a load buffer into the new save list entry's header)
    uint32_t unk168;                          // 168  std::uint32_t
    uint32_t pad16C;                          // 16C  std::uint32_t
    uint64_t unk170;                          // 170  std::uint64_t
    uint32_t fileNameVersion;                 // 178  std::uint32_t  // src: GUESS (confidence: medium) (last token of the save file name; only value 1 makes the name valid)
    uint32_t saveNumber;                      // 17C  std::uint32_t
    uint32_t characterID;                     // 180  std::uint32_t
    uint32_t headerDataSize;                  // 184  std::uint32_t  // src: GUESS (confidence: medium) (byte count copied from the data pointer into the load buffer)
    bool fileNameValid;                       // 188
    bool modded;                              // 189
    uint8_t unk18A;                           // 18A  std::uint8_t
    uint8_t pad18B;                           // 18B  std::uint8_t
    uint32_t pad18C;                          // 18C  std::uint32_t
    clib::BSFixedString saveTypeName;         // 190  BSFixedString
    uint32_t saveType;                        // 198  REX::TEnumSet<SaveType, std::uint32_t>
    uint32_t pad19C;                          // 19C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();                         // sub_14062c140
    SKD_METHOD void ParseFileName(const char* path /* src: GUESS (high) */); // sub_14159bbc0
    SKD_METHOD BSSaveDataSystemUtility__Entry* Entry(); // sub_14159acc0
    SKD_METHOD unsigned int GetCharacterID();           // sub_14159aea0
    SKD_METHOD unsigned int GetFileNameValid();         // sub_14159aed0
    SKD_METHOD void SetSaveType(unsigned int b);        // sub_14159af70
};

static_assert(sizeof(BSSaveDataSystemUtility__Entry) == 0x1A0, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, fileName) == 0x08, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad0C) == 0x0C, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, fileNamePtr) == 0x110, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, unk120) == 0x120, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, unk128) == 0x128, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad12C) == 0x12C, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, locationName) == 0x130, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, playTimeText) == 0x140, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, characterName) == 0x150, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, headerData) == 0x160, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, unk168) == 0x168, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad16C) == 0x16C, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, unk170) == 0x170, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, fileNameVersion) == 0x178, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, saveNumber) == 0x17C, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, characterID) == 0x180, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, headerDataSize) == 0x184, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, fileNameValid) == 0x188, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, modded) == 0x189, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, unk18A) == 0x18A, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad18B) == 0x18B, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad18C) == 0x18C, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, saveTypeName) == 0x190, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, saveType) == 0x198, "BSSaveDataSystemUtility__Entry layout");
static_assert(offsetof(BSSaveDataSystemUtility__Entry, pad19C) == 0x19C, "BSSaveDataSystemUtility__Entry layout");
