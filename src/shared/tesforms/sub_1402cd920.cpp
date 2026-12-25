// name: ProcessDeferredDispatch  // src: GUESS (confidence: low) (takes a recursive owner-checked lock, runs callback arrays over DAT_1431df138 and a short-count list)
// sub_1402cd920: per-thread TLS touch + array dispatch under recursive lock, then release if owner.
#include <windows.h>
#include <intrin.h>
#include "types/BSParticleSystemManager.h"
#include "global_names.h"  // global names

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" long long sub_1402cd310(unsigned int a1);
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" char* sub_140ebb350(void* a, void* b);
extern "C" void NiAVObject_UpdateTreeRecursive_IfNotNull(char* a);  // 1402cd300

extern "C" unsigned DAT_1431df180;
extern "C" long DAT_1431df184;
extern "C" unsigned DAT_1431df148;
extern "C" void** DAT_1431df138;
extern "C" BSParticleSystemManager* DAT_14332e308;  // class: BSParticleSystemManager (te: heap scan)
extern "C" unsigned DAT_14369a278;

extern "C" unsigned sub_1402cd920(char* ctx /* src: GUESS (low) */) {
    unsigned dispatchIdx = 0;  // src: GUESS (medium) loop index over DAT_1431df138
    unsigned dispatchTotal = 0;  // src: GUESS (low) dispatch count
    BSRecursiveLock_Lock(&g_ProcessDeferredDispatch_lock, 0);
    // TLS slot for this thread; volatile touches act as a fence around each dispatch
    unsigned* tlsSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    while (dispatchIdx < g_ClearFormCaches_BSTArrayBase) {
        *(volatile unsigned*)tlsSlot = *(volatile unsigned*)tlsSlot;
        BSJobs_JobList_AddJob((char**)ctx, (void*)NiAVObject_UpdateTreeRecursive_IfNotNull, g_QueueParticleUpdate_data[dispatchIdx]);
        ++dispatchTotal;
        ++dispatchIdx;
        *(volatile unsigned*)tlsSlot = *(volatile unsigned*)tlsSlot;
    }
    unsigned shortRemaining = NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance->children.freeIdx;  // src: GUESS (low) count of short-list entries
    if ((unsigned short)shortRemaining) {
        unsigned long long shortIdx = 0;  // src: GUESS (low) loop counter
        dispatchTotal += shortRemaining;
        do {
            BSJobs_JobList_AddJob((char**)ctx, (void*)sub_1402cd310, (void*)shortIdx);
            ++shortIdx;
            --shortRemaining;
        } while (shortRemaining);
    }
    unsigned batches = dispatchTotal >> 5;  // src: GUESS (low) total / 32
    unsigned long long batchCount = 1;  // src: GUESS (low) at least one batch
    if (batches > 1)
        batchCount = batches;
    sub_140ebb350(ctx, (char*)batchCount);
    _mm_lfence();
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (medium) lock owner check
    if (g_ProcessDeferredDispatch_lock == threadId) {
        if (g_ProcessDeferredDispatch_int == 1) {
            g_ProcessDeferredDispatch_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_ProcessDeferredDispatch_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ProcessDeferredDispatch_int);
        }
    }
    return threadId;  // src: GUESS (low) returns the current thread id
}
