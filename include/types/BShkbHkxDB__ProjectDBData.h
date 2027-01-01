// BShkbHkxDB::ProjectDBData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB__ProjectDBData.cpp;
// keep it in step with the class file.
// REAL BASES: BShkbHkxDB__DBData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkbHkxDB__DBData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkbHkxDB__DBData.h"

struct hkbSymbolIdMap;
struct hkbCharacterSetup;
struct hkbAnimationBindingSet;
struct hkbProjectData;
struct BShkbHkxDB__ProjectDBData;

struct BShkbHkxDB__ProjectDBData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* QProjectData;  // src: LE_MAP
    /* 00C */ void* PlatformPrepare;  // src: LE_MAP
    /* 00D */ void* PlatformLoad;  // src: LE_MAP
    /* 00E */ void* PlatformRelease;  // src: LE_MAP
};
static_assert(sizeof(BShkbHkxDB__ProjectDBData_vtbl) == 0x78, "BShkbHkxDB__ProjectDBData vtable");

struct BShkbHkxDB__ProjectDBData : public BShkbHkxDB__DBData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbHkxDB__ProjectDBData();        // slot 000
    virtual void QProjectData() override;               // slot 00B  retail: sub_140bc4cc0

    // flat union member was: const BShkbHkxDB__ProjectDBData_vtbl* vtbl;   // classhdr: vtable access

    clib::BSTArray<void> handles;             // 28  BSTArray<void>  // src: FO4_PDB (confidence: high) ProjectDBData::HandleA (returned by BeginPopulateHandles in both games)
    clib::BSTArray<void> animationSlots;      // 40  BSTArray<void>  // src: GUESS (confidence: medium) (one entry per animation slot, holds the bound owner and its use count)
    uint8_t annotatedSlotFlags[8];            // 58  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (bit per slot, set after binding tracks were filled from annotations)
    uint64_t annotatedSlotWords;              // 60  std::uint64_t  // src: GUESS (confidence: medium) (words of the per slot bit set tested and set by SetAnimationForSlot)
    uint32_t annotatedSlotWordCount;          // 68  std::uint32_t  // src: GUESS (confidence: medium) (bounds the word index into the per slot bit set; inline storage when 1)
    unsigned char _pad_6C[0x4];
    uint8_t nameToVariableID[8];              // 70  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) ProjectDBData::mNameToVariableID (fourth value handed out by BeginInit, in the FO4 order of the maps)
    uint8_t variableIndexMap[4];              // 78  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (map looked up by variable name to get its index, used when saving variables)
    uint32_t variableIndexMapCapacity;        // 7C  std::uint32_t  // src: GUESS (confidence: medium) (minus one masks the hash in the variable index map)
    unsigned char _pad_80[0x4];
    uint32_t unk84;                           // 84  std::uint32_t
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x8];
    uint64_t unk98;                           // 98  std::uint64_t
    uint8_t nameToEventID[8];                 // A0  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) ProjectDBData::mNameToEventID (second name map handed out by BeginInit, between variable map and event names)
    uint8_t unkA8[4];                         // A8  std::uint8_t [0x4]
    uint32_t eventIdMapCapacity;              // AC  std::uint32_t  // src: GUESS (confidence: medium) (minus one masks the hash when text key names are looked up as event ids)
    unsigned char _pad_B0[0x4];
    uint32_t unkB4;                           // B4  std::uint32_t
    uint64_t eventIdMapSentinel;              // B8  std::uint64_t  // src: GUESS (confidence: medium) (chain end marker of the name to event id hash lookup)
    unsigned char _pad_C0[0x8];
    uint64_t eventIdMapEntries;               // C8  std::uint64_t  // src: GUESS (confidence: medium) (entry storage of the name to event id hash lookup)
    clib::BSTArray<void> eventNames;          // D0  BSTArray<void>  // src: FO4_PDB (confidence: high) ProjectDBData::EventNamesA (indexed by the event id to get its name in SaveImpl in both games)
    clib::BSTArray<void> possibleStates;      // E8  BSTArray<void>  // src: FO4_PDB (confidence: high) ProjectDBData::PossibleStatesA (array following the event names, handed out after them by BeginInit)
    uint8_t syncAnimEvents[8];                // 100  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: medium) ProjectDBData::SyncAnimEvents (at the place after the state names in the shared order of members)
    uint8_t unk108[4];                        // 108  std::uint8_t [0x4]
    uint32_t unk10C;                          // 10C  std::uint32_t
    unsigned char _pad_110[0x4];
    uint32_t unk114;                          // 114  std::uint32_t
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x8];
    uint64_t unk128;                          // 128  std::uint64_t
    clib::BSTArray<void> animationUseCounts;  // 130  BSTArray<void>  // src: GUESS (confidence: medium) (byte per animation, raised on bind, lowered on unbind, released at zero)
    uint64_t identifier;                      // 148  std::uint64_t  // src: FO4_PDB +0x148 (old: unk148)
    hkbAnimationBindingSet* animationBindingSet; // 150  (run time: hkbAnimationBindingSet)  // src: FO4_PDB (confidence: high) ProjectDBData::spAnimationBindingSet (handed out by BeginInit after the identifier; between matching members)
    hkbSymbolIdMap* characterPropertyIdMap;   // 158  // src: FO4_PDB +0x158 (old: unk158)  // type src: FO4_PDB
    hkbProjectData* phkbProjectData;          // 160  (run time: hkbProjectData)  // src: FO4_PDB (confidence: high) ProjectDBData::phkbProjectData (between the property id map and the loaded state in both games)
    uint32_t loadedState;                     // 168  std::uint32_t  // src: FO4_PDB +0x168 (old: unk168)
    unsigned char _pad_16C[0x4];
    hkbCharacterSetup* unconstrainedCharacterSetup;  // 170  // src: GUESS (confidence: medium) (given to the character when ToggleConstraints disables constraints)  // type src: FO4_PDB
    hkbCharacterSetup* constrainedCharacterSetup;  // 178  // src: GUESS (confidence: medium) (given to the character when ToggleConstraints enables constraints again)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BShkbHkxDB__ProjectDBData* ProjectDBData(); // sub_140bc49c0
    SKD_METHOD __int64 Destruct_140bc4b50();            // sub_140bc4b50
    SKD_METHOD bool BeginPopulateHandles(void* arpHandleA__p); // sub_140bc4cd0
    SKD_METHOD uint32_t EndPopulateHandles();           // sub_140bc4d70
    SKD_METHOD void EndInit();                          // sub_140bc4ee0
    SKD_METHOD bool BeginInit(unsigned long long* arInitData /* name src: FO4_PDB */); // sub_140bc4d90
};

static_assert(sizeof(BShkbHkxDB__ProjectDBData) == 0x180, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, memSizeAndFlags) == 0x08, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk0C) == 0x0C, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk10) == 0x10, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk18) == 0x18, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk1C) == 0x1C, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, resource) == 0x20, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, handles) == 0x28, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, animationSlots) == 0x40, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, annotatedSlotFlags) == 0x58, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, annotatedSlotWords) == 0x60, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, annotatedSlotWordCount) == 0x68, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, nameToVariableID) == 0x70, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, variableIndexMap) == 0x78, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, variableIndexMapCapacity) == 0x7C, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk84) == 0x84, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk88) == 0x88, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk98) == 0x98, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, nameToEventID) == 0xA0, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unkA8) == 0xA8, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, eventIdMapCapacity) == 0xAC, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unkB4) == 0xB4, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, eventIdMapSentinel) == 0xB8, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, eventIdMapEntries) == 0xC8, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, eventNames) == 0xD0, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, possibleStates) == 0xE8, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, syncAnimEvents) == 0x100, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk108) == 0x108, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk10C) == 0x10C, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk114) == 0x114, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk118) == 0x118, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unk128) == 0x128, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, animationUseCounts) == 0x130, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, identifier) == 0x148, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, animationBindingSet) == 0x150, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, characterPropertyIdMap) == 0x158, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, phkbProjectData) == 0x160, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, loadedState) == 0x168, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, unconstrainedCharacterSetup) == 0x170, "BShkbHkxDB__ProjectDBData layout");
static_assert(offsetof(BShkbHkxDB__ProjectDBData, constrainedCharacterSetup) == 0x178, "BShkbHkxDB__ProjectDBData layout");
