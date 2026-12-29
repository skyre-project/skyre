// name: scePad_QueueOutputReport  // src: GUESS (confidence: medium) (copies a report into a node of the write queue and wakes the writing thread)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea67c0: copy a payload into a heap buffer, pop a node from the free list, fill it, append it to the pending queue and release the semaphore.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct PendingNode {
    int tag;
    char pad0[4];
    void* data;
    unsigned short size;
    char pad1[6];
    void* ctx;
    PendingNode* next;
};
}

extern "C" void* (*DAT_143280d98)(unsigned int);
extern "C" void (*DAT_143280d90)(void*);
extern "C" void* DAT_143280d88;
extern "C" void* DAT_143280d80;
extern "C" char DAT_143280858[];
extern "C" void* DAT_143280850;

extern "C" __declspec(dllimport) void* malloc(size_t);
extern "C" __declspec(dllimport) void free(void*);
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int ReleaseSemaphore(void*, long, long*);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" long long sub_140ea67c0(int handle /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned short reportSize /* src: GUESS (medium) */, void* whenSent /* src: GUESS (medium) */) {
    unsigned int size = reportSize;
    void* p;
    if (g_scePad_Shutdown_ptr)
        p = g_scePad_Shutdown_ptr(size);
    else
        p = malloc(size);
    void* data = p;
    if (!p)
        return 0x80010004LL;
    crt_memcpy(p, src, size);
    EnterCriticalSection(g_PadWriteQueueLock);
    PendingNode* pendingNode = (PendingNode*)g_pPadWriteQueueFreeNodes;
    PendingNode* next = 0;
    if (pendingNode) {
        next = pendingNode;
        g_pPadWriteQueueFreeNodes = pendingNode->next;
        pendingNode->next = 0;
    }
    LeaveCriticalSection(g_PadWriteQueueLock);
    if (!next) {
        if (g_scePad_Shutdown_data) {
            g_scePad_Shutdown_data(data);
            return 0x80010004LL;
        }
        free(data);
        return 0x80010004LL;
    }
    next->tag = handle;
    next->data = data;
    next->size = reportSize;
    next->next = 0;
    next->ctx = whenSent;
    EnterCriticalSection(g_PadWriteQueueLock);
    next->next = 0;
    PendingNode* t = (PendingNode*)g_pPadWriteQueueHead;
    if (t) {
        PendingNode** pn = &t->next;
        if (t->next) {
            do {
                t = *pn;
                pn = &t->next;
            } while (t->next);
        }
        t->next = next;
    } else {
        g_pPadWriteQueueHead = next;
    }
    LeaveCriticalSection(g_PadWriteQueueLock);
    ReleaseSemaphore(g_hPadWriteSemaphore, 1, nullptr);
    return 0;
}
