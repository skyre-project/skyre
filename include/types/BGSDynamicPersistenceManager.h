// BGSDynamicPersistenceManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDynamicPersistenceManager.cpp, src/shared/tesforms/BGSDynamicPersistenceManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct QueuedPromoteReferencesTask;

struct TESForm;  // classhdr: method type
struct BGSDynamicPersistenceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<QueuedPromoteReferencesTask*> taskArray; // 00  BSTArray<NiPointer<QueuedPromoteReferencesTask>>
    clib::BSSpinLock taskArrayLock;           // 18  BSSpinLock
    int32_t pauseCount;                       // 20  volatile std::int32_t
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void DemoteReferences(char* keyArray__p /* src: GUESS (medium) */, TESForm* context /* src: GUESS (low) */); // sub_1402048d0
    SKD_METHOD bool PromoteReference(TESForm* self, TESForm* key /* src: GUESS (medium) */); // sub_1402049c0
    SKD_METHOD unsigned char DemoteReference(long long* ref__p /* src: GUESS (medium) */, TESForm* key /* src: GUESS (low) */, char force /* src: GUESS (medium) */); // sub_140204ba0
    SKD_METHOD void DemoteQueuedActors();               // sub_140204dd0
    SKD_METHOD unsigned long QueuePausedTasks();                 // sub_140205510
    static SKD_METHOD void CleanupUnusedReferences();   // sub_14062eb90
    SKD_METHOD unsigned PromoteReferences(clib::BSTArray<void>* apRefDataArray /* name src: FO4_PDB */, TESForm* apOwner /* name src: FO4_PDB */, clib::BSTArray<void>* apPromotedReferences /* name src: FO4_PDB */); // sub_1402044e0
    SKD_METHOD void Destruct_1402043b0();               // sub_1402043b0
    static SKD_METHOD void Destroy();                   // sub_140204490
    SKD_METHOD __int64 QueueTask(void* item__p);        // sub_140204f00
    SKD_METHOD unsigned Pause();                        // sub_1402050e0
    static __declspec(noinline) void Create();               // sub_1402043d0
    SKD_METHOD void RunQueuedTasks();                   // sub_140205600
    SKD_METHOD void RemoveTask(void* target__p);        // sub_140204fd0
    SKD_METHOD unsigned Release();                      // sub_140205410
    __declspec(noinline) char* Construct_140204360();             // sub_140204360
};

static_assert(sizeof(BGSDynamicPersistenceManager) == 0x28, "BGSDynamicPersistenceManager layout");
static_assert(offsetof(BGSDynamicPersistenceManager, taskArray) == 0x00, "BGSDynamicPersistenceManager layout");
static_assert(offsetof(BGSDynamicPersistenceManager, taskArrayLock) == 0x18, "BGSDynamicPersistenceManager layout");
static_assert(offsetof(BGSDynamicPersistenceManager, pauseCount) == 0x20, "BGSDynamicPersistenceManager layout");
