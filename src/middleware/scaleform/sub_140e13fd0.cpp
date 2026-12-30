// name: GThreadList::FinishAllThreads  // src: GUESS (confidence: medium) (waits until no thread is running, then frees the thread list)
// sub_140e13fd0: shuts down and frees the global manager at DAT_143276810
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GMutex_dtor(void** self);  // 140e13a00
extern "C" long long GWaitConditionImpl_dtor(char** self);  // 140e13af0
extern "C" long long GMutexImpl_Unlock(char* self, char* mutex);  // 140e14e50
extern "C" char GWaitConditionImpl_Wait(LPCRITICAL_SECTION lpCriticalSection, char* waiter, DWORD timeoutMs);  // 140e14f00

extern "C" void* DAT_143276810;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct LockObj {
    HANDLE hEvent;
    uint32_t unk8;
    uint32_t count;
};

struct Manager {
    uint64_t** table;
    char subObj8[0x20];
    LockObj* lock;
    LPCRITICAL_SECTION cs;
};
}

extern "C" void sub_140e13fd0() {
    if (!GThreadList_pRunningThreads)
        return;

    Manager* mgr = (Manager*)GThreadList_pRunningThreads;
    LockObj* lock = mgr->lock;
    if (WaitForSingleObject(lock->hEvent, INFINITE) == 0) {
        ++lock->count;
    }

    while (mgr->table && *mgr->table) {
        GWaitConditionImpl_Wait(mgr->cs, mgr->subObj8, INFINITE);
    }

    GMutexImpl_Unlock((char*)mgr->lock, mgr->subObj8);

    Manager* volatile ptr = (Manager*)GThreadList_pRunningThreads;
    ptr = ptr;
    Manager* p = ptr;
    if (p) {
        GWaitConditionImpl_dtor((char**)&p->cs);
        GMutex_dtor((void**)&p->subObj8);
        uint64_t* tbl = (uint64_t*)p->table;
        if (tbl) {
            uint64_t count = tbl[1] + 1;
            uint64_t offset = 0;
            do {
                uint64_t* slot = (uint64_t*)((char*)p->table + offset + 0x10);
                if (*slot != ~1ULL) {
                    *slot = ~1ULL;
                }
                offset += 0x18;
                --count;
            } while (count);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->table);
            p->table = nullptr;
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
    GThreadList_pRunningThreads = nullptr;
}
