// BSPathEventManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathEventManager.cpp, src/game/actors/BSPathEventManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<BSPathEventManager,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct BSPathEventManager;

struct BSPathEventManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSPathEventManager_vtbl) == 0x8, "BSPathEventManager vtable");

struct BSPathEventManager : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathEventManager();               // slot 000

    // flat union member was: const BSPathEventManager_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_8[0x8];
    clib::BSTArray<void> eventSource;         // 10  BSTArray<void>  // src: GUESS (confidence: high) (listeners register on it and TriggerEvents sends each request id through it)
    unsigned char _pad_28[0x30];
    uint64_t unk58;                           // 58  std::uint64_t
    uint8_t notifying;                        // 60  std::uint8_t  // src: FO4_PDB +0x60 (old: unk60)
    unsigned char _pad_61[0xF];
    uint8_t pathingCallbacks[4];              // 70  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: medium) BSPathEventManager::PathingCallbacks (hash map from path request to id list, inserted into by AddRequest)
    uint32_t pathingCallbacksSize;            // 74  std::uint32_t  // src: FO4_PDB (confidence: high) BSPathEventManager::PathingCallbacks.uiSize (hash is masked with this minus one in AddRequest and TriggerEvents)
    uint32_t pathingCallbacksFree;            // 78  std::uint32_t  // src: FO4_PDB (confidence: high) BSPathEventManager::PathingCallbacks.uiFree (raised when an entry is removed; follows the size as in Fallout 4)
    uint32_t pathingCallbacksLastFree;        // 7C  std::uint32_t  // src: FO4_PDB (confidence: high) BSPathEventManager::PathingCallbacks.uiLastFree (zeroed in the constructor between the counts and the end marker)
    uint64_t pathingCallbacksTerminator;      // 80  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathEventManager::PathingCallbacks.pTerminator (end-of-chain marker compared while walking the chain in both games)
    unsigned char _pad_88[0x8];
    uint64_t pathingCallbacksTable;           // 90  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathEventManager::PathingCallbacks.pTable (entry array indexed by the request hash in both games)
    uint32_t nextUniqueID;                    // 98  std::uint32_t  // src: FO4_PDB +0x98 (old: unk98)
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathEventManager* Construct();         // sub_141211670
    SKD_METHOD BSPathEventManager* DeletingDtor(uint32_t flags /* src: GUESS (medium) bit 0 = free memory */);       // sub_141211fd0
    SKD_METHOD void TriggerEvents(unsigned long long key /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);   // sub_1412119d0
    SKD_METHOD void Destruct_141211750();               // sub_141211750
    SKD_METHOD unsigned AddRequest(unsigned long long hashKey /* src: GUESS (medium) */); // sub_141211840
};

static_assert(sizeof(BSPathEventManager) == 0xA0, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, eventSource) == 0x10, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, unk58) == 0x58, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, notifying) == 0x60, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacks) == 0x70, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacksSize) == 0x74, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacksFree) == 0x78, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacksLastFree) == 0x7C, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacksTerminator) == 0x80, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, pathingCallbacksTable) == 0x90, "BSPathEventManager layout");
static_assert(offsetof(BSPathEventManager, nextUniqueID) == 0x98, "BSPathEventManager layout");
