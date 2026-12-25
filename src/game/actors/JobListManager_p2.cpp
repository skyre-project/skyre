// JobListManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JobListManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with JobListManager.cpp.
#include "types/JobListManager.h"
#include "types/ProcessLists.h"
#include <windows.h>
#include "types/Struct_140ebb1b0.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432303b3;
extern "C" char* DAT_143230530;
extern "C" int DAT_14323042c;
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
extern "C" char* JobListManager_GetJobList(void* a);
extern "C" char* sub_140ebb430(void* a, void* b);
extern "C" void sub_140ebb440(void* a);
extern "C" void BSJobs_JobList_Submit(void* a, void* b, void* c);
extern "C" void TaskGroupHandle_Wait(void* a);
extern "C" void sub_140ebb260(void* a);
namespace {
struct Guard {
    char d[8];
    Guard(char* h) { sub_140ebb430(this, h); }
    ~Guard() {}
};
}

// sub_1406e5730  name: JobListManager::LowMovementMessages  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::LowMovementMessages: the exe's job table gives this function the text "Low messages")
// sub_1406e5730: if global flag DAT_1432303b3 is clear, DAT_143230530->+0x16 is clear and DAT_14323042c == 0,
// tail-calls sub_14077b9b0(DAT_14219e570).
// static
void JobListManager::LowMovementMessages() {
    SKD_FN(1406e5730);
    if (Main_bInMenuMode) return;
    if (appMain[0x16]) return;
    if (Main_iSceneIsComplex) return;
    ProcessLists_pInstance->LowMovementMessages();
}

// sub_1406e5100  name: JobListManager::ActorMovement  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Actor movement"; the class is Fallout 4's name for these jobs)
// sub_1406e5100: builds a guard object around sub_14060e940(4), releases it, then tail-calls sub_140ebb260.
// static
void JobListManager::ActorMovement() {
    SKD_FN(1406e5100);
    char* handle = JobListManager_GetJobList((char*)4);  // src: GUESS (low) (object returned by sub_14060e940(4), used throughout)
    Guard g(handle);
    ProcessLists_pInstance->RunActorUpdates(0.0f, (Opaque_14077c950_visitor*)handle);
    sub_140ebb440(&g);
    BSJobs_JobList_Submit(handle, 0, 0);
    TaskGroupHandle_Wait(handle);
    sub_140ebb260(handle);
}
