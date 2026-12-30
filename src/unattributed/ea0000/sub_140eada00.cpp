// name: InitSystemInfoRecord  // src: GUESS (confidence: medium) (lazy-inits a record with CPU count and QPC frequency, then publishes it to a global pointer)
// sub_140eada00: lazy-init CPU count + QPC frequency record; publishes pointer to qword_143281318.
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_140eada00_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eada00_alloc {
    unsigned int dwNumberOfProcessors;                 // 00  src: GUESS (medium)
    float quadPart;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eada00_alloc) == 0x8, "Struct_140eada00_alloc layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* DAT_143281318;
// MemoryManager::GetThreadScrapHeap
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int sub_140eada00() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140eada00_alloc* alloc = (Struct_140eada00_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium)
    LARGE_INTEGER freq;  // src: GUESS (medium)
    freq.QuadPart = (LONGLONG)alloc;
    Struct_140eada00_alloc* rec = alloc;  // src: GUESS (medium)
    if (alloc) {
        SYSTEM_INFO si;  // src: GUESS (high)
        GetSystemInfo(&si);
        // record: [0] = CPU count (DWORD), [4] = QPC frequency (float)
        rec->dwNumberOfProcessors = si.dwNumberOfProcessors;
        int qpcOk = QueryPerformanceFrequency(&freq);  // src: GUESS (medium)
        rec->quadPart = freq.QuadPart;
        g_InitSystemInfoRecord_ptr = rec;
        return qpcOk;  // src: GUESS (low)
    }
    g_InitSystemInfoRecord_ptr = 0;
    return 0;
}
