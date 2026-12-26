// BGSStoryManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManager.cpp, src/shared/tesforms/BGSStoryManager_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<BGSStoryManager,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct BGSStoryManagerQuestFinder;
struct BGSStoryManager;

struct TESForm;  // classhdr: method type
struct BGSStoryManagerEventNode;  // classhdr: method type
struct BGSStoryManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BGSStoryManager_vtbl) == 0x8, "BGSStoryManager vtable");

struct BGSStoryManager : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManager();                  // slot 000

    // flat union member was: const BGSStoryManager_vtbl* vtbl;             // classhdr: vtable access

    unsigned char unk08[0x8];                 // 08
    uint64_t root;                            // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint8_t eventNodeMap[4];                  // 20  std::uint8_t [0x4]  // src: GUESS (confidence: high) (hash table from event to event node: filled by AddEventNode, read by NodeForEvent)
    uint32_t eventNodeMapCapacity;            // 24  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop clearing the entries of the event node table)
    uint32_t eventNodeMapFree;                // 28  // src: GUESS (confidence: medium) (reset to the capacity when the table is cleared)
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x8];
    uint64_t unk40;                           // 40  std::uint64_t
    BGSStoryManagerQuestFinder* visitor;      // 48  (retail code: BGSStoryManagerQuestFinder)  // src: FO4_PDB +0x48 (old: unk48)
    uint32_t nextQueryID;                     // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* log;                                // 58  // src: FO4_PDB +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSStoryManager* BGSStoryEventManager_140533f40(); // sub_140533f40
    SKD_METHOD BGSStoryManager* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140535200
    SKD_METHOD long long AddLogEntry(int aeType /* name src: FO4_PDB */, int* apEvent /* name src: FO4_PDB */, TESForm* apForm /* name src: FO4_PDB */, long long apParentForm /* name src: FO4_PDB */, char abConsumedEvent /* name src: FO4_PDB */, float afTimePassed /* name src: FO4_PDB */, float afTimeUntilReset /* name src: FO4_PDB */);     // sub_1405346c0
    SKD_METHOD long long AddEventNode(long long registeredEvent /* src: GUESS (medium) */, BGSStoryManagerEventNode* eventNode /* src: GUESS (medium) */);      // sub_140534ae0
    SKD_METHOD void Destruct_1405340e0();               // sub_1405340e0
    SKD_METHOD void GetQuestsForEvent(unsigned int* event /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, void* handled__p, void* outState0__p, void* outState1__p, long long arg7 /* src: GUESS (low) */); // sub_140534150
    SKD_METHOD long long Revert();                      // sub_140534690
    SKD_METHOD long long RemoveEventNode(unsigned long long key); // sub_140534b50
    SKD_METHOD void ClearData();                        // sub_140534d30
};

static_assert(sizeof(BGSStoryManager) == 0x60, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, root) == 0x10, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, eventNodeMap) == 0x20, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, eventNodeMapCapacity) == 0x24, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, unk2C) == 0x2C, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, unk30) == 0x30, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, unk40) == 0x40, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, visitor) == 0x48, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, nextQueryID) == 0x50, "BGSStoryManager layout");
static_assert(offsetof(BGSStoryManager, log) == 0x58, "BGSStoryManager layout");
