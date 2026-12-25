// name: InitAIGlobalTables  // src: GUESS (confidence: low) (fills two 128-entry globals with MemoryManager allocations under a TLS tag scope)
// Fills two 128-entry global tables via alloc+init under a TLS tag scope; returns last slot value.
#include "types/MemoryManager.h"
#include "types/BSParabolicCullingProcess.h"
#include "types/BSCullingProcess.h"
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1433d4dd0[];
extern "C" char DAT_1433d51d0[];
extern "C" int DAT_1433d55d0;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_1433d55d4;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
// Sets the tag on construction and restores the previous value on scope exit.
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x1a; }
    ~TagScope() { *slot = old; }
};
}

extern "C" BSCullingProcess* sub_14152bc50() {
    char* tlsBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block base indexed by DAT_14369a278
    TagScope tagScope((int*)(tlsBase + 0x768));  // src: GUESS (medium) sets a tag while the tables are filled

    void** firstTable = (void**)g_InitAIGlobalTables_data;  // src: GUESS (medium) first 128-entry global table
    unsigned firstCount = 0x80;  // src: GUESS (high) loop count of 128
    do {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSParabolicCullingProcess* allocated = (BSParabolicCullingProcess*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30230, 0, 0);  // src: GUESS (medium) alloc from MemoryManager
        if (allocated)
            allocated = allocated->Construct(0);
        *firstTable++ = allocated;
    } while (--firstCount);

    void** secondTable = (void**)g_InitAIGlobalTables_data_2;  // src: GUESS (medium) second 128-entry global table
    BSCullingProcess* lastValue;  // src: GUESS (medium) last slot value, returned
    unsigned secondCount = 0x80;  // src: GUESS (high) loop count of 128
    do {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        lastValue = (BSCullingProcess*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x301f8, 0, 0);  // src: GUESS (low)
        if (lastValue)
            lastValue = lastValue->Construct(0);  // src: GUESS (low)
        *secondTable++ = lastValue;
    } while (--secondCount);

    g_QueueCullingProcess_index = 0;
    g_QueueCullingProcess_index_2 = 0;
    return lastValue;  // src: GUESS (low)
}
