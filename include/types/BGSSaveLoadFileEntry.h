// BGSSaveLoadFileEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveLoadFileEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_140629280;  // classhdr: method type
struct BGSSaveLoadFileEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSFixedString fileName;             // 00  BSFixedString
    clib::BSFixedString characterName;        // 08  BSFixedString
    clib::BSFixedString characterTitle;       // 10  BSFixedString
    clib::BSFixedString currentLocation;      // 18  BSFixedString
    clib::BSFixedString playTime;             // 20  BSFixedString
    clib::BSFixedString characterRace;        // 28  BSFixedString
    int32_t saveVersion;                      // 30  std::int32_t
    uint32_t saveNumber;                      // 34  std::uint32_t
    uint32_t characterLevel;                  // 38  std::uint32_t
    float currentExperience;                  // 3C
    float requiredExperience;                 // 40
    uint32_t screenshotWidth;                 // 44  std::uint32_t
    uint32_t screenshotHeight;                // 48  std::uint32_t
    uint32_t screenshotOffset;                // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)
    int32_t fileTime;                         // 50  REX::W32::FILETIME
    int32_t fileTimeHigh;                     // 54  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BV_BGSSaveLoadFileEntry_saveTime saveTime; // 58  REX::W32::FILETIME (view: our accesses)
    int32_t deviceID;                         // 60  std::int32_t  // src: FO4_PDB +0x60 (old: unk60)
    bool loaded;                              // 64
    bool unk65;                               // 65
    bool unk66;                               // 66
    uint8_t unk67;                            // 67  std::uint8_t
    uint8_t hasLoadFailed;                    // 68  std::uint8_t  // src: GUESS (confidence: medium) (set when the save file cannot be opened to read its header)
    bool modded;                              // 69
    uint16_t pad6A;                           // 6A  std::uint16_t
    uint32_t characterID;                     // 6C  std::uint32_t
    uint32_t saveType;                        // 70  REX::TEnumSet<SaveType, std::uint32_t>
    uint32_t pad74;                           // 74  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void PopulateFileEntryData();            // sub_1406149f0
    SKD_METHOD void GetOrLoadNode(void* outRef__p);     // sub_1406146d0
    SKD_METHOD char SaveGame();                         // sub_1406145c0
    SKD_METHOD void CalculateFileTime();                // sub_1406147a0
    SKD_METHOD Struct_140629280* ctor(const char* str /* src: GUESS (medium) */, int initArg /* src: GUESS (low) */); // sub_140614490
    SKD_METHOD long long LoadGame();                    // sub_140614660
    SKD_METHOD long long DeleteGame();                  // sub_140614690
    SKD_METHOD char IsCorrupt();                   // sub_140614900
};

static_assert(sizeof(BGSSaveLoadFileEntry) == 0x78, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, fileName) == 0x00, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, characterName) == 0x08, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, characterTitle) == 0x10, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, currentLocation) == 0x18, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, playTime) == 0x20, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, characterRace) == 0x28, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, saveVersion) == 0x30, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, saveNumber) == 0x34, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, characterLevel) == 0x38, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, currentExperience) == 0x3C, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, requiredExperience) == 0x40, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, screenshotWidth) == 0x44, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, screenshotHeight) == 0x48, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, screenshotOffset) == 0x4C, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, fileTime) == 0x50, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, saveTime) == 0x58, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, deviceID) == 0x60, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, loaded) == 0x64, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, unk65) == 0x65, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, unk66) == 0x66, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, unk67) == 0x67, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, hasLoadFailed) == 0x68, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, modded) == 0x69, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, pad6A) == 0x6A, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, characterID) == 0x6C, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, saveType) == 0x70, "BGSSaveLoadFileEntry layout");
static_assert(offsetof(BGSSaveLoadFileEntry, pad74) == 0x74, "BGSSaveLoadFileEntry layout");
