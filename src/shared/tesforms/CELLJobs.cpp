// CELLJobs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CELLJobs.h
#include "types/CELLJobs.h"
#include <windows.h>
#include "global_names.h"  // global names
#include <intrin.h>
#include "types/BSParticleSystemManager.h"
#include "skd_ints.h"
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra) throw(...);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1431df150[];
extern "C" char DAT_1431df160[];
extern "C" unsigned DAT_1431df158;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct AllocFunctor {
    void** vt;
    void* data;
};

struct TagScope {
    unsigned old;
    TagScope() : old(tls_memContext) { tls_memContext = 0x6a; }
    ~TagScope() { tls_memContext = old; }
};
}
// Opaque_1402cd820_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cd820_self;
extern "C" void NiAVObject_UpdateTreeRecursive_IfNotNull(char* a);
extern "C" long long sub_1402cd310(unsigned int a1);
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);
extern "C" char* sub_140ebb350(void* a, void* b);
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_1431df148;
extern "C" void** DAT_1431df138;
extern "C" BSParticleSystemManager* DAT_14332e308;

// sub_1402b78d0  name: CELLJobs::Init  // src: FO4_PDB (?Init@CELLJobs@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.0)
// sub_1402b78d0: set TLS tag 0x6a, call BSTArray allocator init (sub_140ce0c10) with stack functor, restore tag.
// static
unsigned char CELLJobs::Init() {
    SKD_FN(1402b78d0);
    TagScope tag;  // src: GUESS (medium) saves and restores the TLS alloc tag
    AllocFunctor functor;  // src: GUESS (medium) stack functor passed to the allocator
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.data = g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator;
    unsigned char result = BSTArrayBase_SetAllocSize(g_ResetGlobalHolder_BSTArrayBase, &functor, g_CELLJobs_int, 0x400, 0x10);  // src: GUESS (low) allocator init status
    return result;
}

// sub_1402cd820  name: CELLJobs::BuildParticleUpdateJobList  // src: FO4_PDB (?BuildParticleUpdateJobList@CELLJobs@@YAXPEAVJobList@BSJobs@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.0 above the next one)
// Walks a TLS-tagged loop then a count-driven loop over self, then tail-calls sub_140ebb350 with max(1, total>>5).
// static
char* CELLJobs::BuildParticleUpdateJobList(void* self__p) {
    SKD_FN(1402cd820);
    Opaque_1402cd820_self* self /* src: GUESS (high) */ = (Opaque_1402cd820_self*)self__p;
    unsigned long long entryIndex = 0;  // src: GUESS (low)
    unsigned int total = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int* tlsCounter = (unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    while (idx < g_ClearFormCaches_BSTArrayBase) {
        *tlsCounter = *tlsCounter;
        BSJobs_JobList_AddJob((char**)self, (void*)NiAVObject_UpdateTreeRecursive_IfNotNull, g_QueueParticleUpdate_data[idx]);
        ++total;
        ++idx;
        *tlsCounter = *tlsCounter;
    }
    unsigned int count = NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance->children.freeIdx;  // src: GUESS (low)
    if ((unsigned short)entryIndex < (unsigned short)count) {
        u64 remaining = count;  // src: GUESS (medium)
        total += count;
        do {
            BSJobs_JobList_AddJob((char**)self, (void*)sub_1402cd310, (void*)entryIndex);
            entryIndex++;
            --remaining;
        } while (remaining);
    }
    unsigned int shifted = total >> 5;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)
    if (shifted > 1)
        result = shifted;
    return sub_140ebb350(self, (char*)(unsigned long long)result);
}
