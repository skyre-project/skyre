// name: GWaitConditionImpl::Wait  // src: GUESS (confidence: medium) (queues a waiter, releases the mutex, waits for the event with a time limit and takes the mutex again)
// sub_140e14f00: critical-section guarded event-node queue wait (semaphore/mutex release, WaitForSingleObject, relink).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e14f00_a2_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e14f00_a2::unk20; class not known)
struct Struct_140e14f00_a2_unk20 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140e14f00_a2_unk20) == 0x10, "Struct_140e14f00_a2_unk20 layout");
}

namespace {
// Struct_140e14f00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14f00_a2 {
    unsigned char _pad_0[0x20];
    Struct_140e14f00_a2_unk20* waitTarget;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e14f00_a2) == 0x28, "Struct_140e14f00_a2 layout");
}

namespace {
// Struct_140e14f00_lc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14f00_lc {
    unsigned char _pad_0[0x28];
    void* next;                        // 28  src: GUESS (medium)
    void* head;                        // 30  src: GUESS (medium)
    void* tail;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e14f00_lc) == 0x40, "Struct_140e14f00_lc layout");
}

namespace {
// Struct_140e14f00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14f00_obj {
    unsigned long long lockHandle;           // 00  src: GUESS (medium)
    char isRecursive;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x3];
    unsigned int lockCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e14f00_obj) == 0x10, "Struct_140e14f00_obj layout");
}

extern "C" void sub_140d759a0(char* a);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Node {
    void* ev;
    Node* next;
    Node* flink;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14f00(LPCRITICAL_SECTION lpCriticalSection, Struct_140e14f00_a2* waiter /* src: GUESS (medium) */, DWORD timeoutMs /* src: GUESS (medium) */) {
    char r;
    unsigned long long releaseCount;
    Struct_140e14f00_lc* lc;
    Struct_140e14f00_obj* obj;
    Node* di;
    Node* tail;
    Node* n;
    Node* nx;
    Node* fl;
    Node* nx2;
    Node* fl2;
    DWORD waitResult;
    unsigned long long remaining;
    unsigned long long pendingWaits;
    Struct_140e14f00_obj* waitTarget;

    r = 0;
    releaseCount = waiter->waitTarget->unk0C;
    if (!(unsigned)releaseCount)
        return 0;
    lc = (Struct_140e14f00_lc*)lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    di = (Node*)lc->next;
    if (di) {
        lc->next = di->next;
    } else {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        di = (Node*)mm->vtbl->Alloc_A(mm, 0x18, 0);
        di->next = 0;
        di->flink = 0;
        di->ev = CreateEventW(nullptr, 1, 0, nullptr);
    }
    tail = (Node*)lc->tail;
    if (tail) {
        di->flink = tail;
        tail->next = di;
        di->next = 0;
    } else {
        di->flink = 0;
        di->next = 0;
        lc->head = di;
    }
    lc->tail = di;
    LeaveCriticalSection(lpCriticalSection);

    obj = (Struct_140e14f00_obj*)waiter->waitTarget;
    obj->lockCount = 0;
    if (obj->isRecursive == 0) {
        ReleaseSemaphore((HANDLE)obj->lockHandle, 1, nullptr);
    } else {
        remaining = releaseCount;
        do {
            ReleaseMutex(*(HANDLE*)(waiter->waitTarget));
            --remaining;
        } while (remaining);
    }
    sub_140d759a0((char*)waiter);
    timeoutMs = (timeoutMs == 0xFFFFFFFFu) ? 0xFFFFFFFFu : timeoutMs;
    waitResult = WaitForSingleObject(di->ev, timeoutMs);
    EnterCriticalSection(lpCriticalSection);
    if (waitResult & 0xFFFFFF7Fu) {
        n = (Node*)lc->head;
        if (n) {
            while (n != di) {
                n = n->next;
                if (!n)
                    goto LABEL_28;
            }
            fl = di->flink;
            nx = di->next;
            if (fl)
                fl->next = nx;
            else
                lc->head = nx;
            fl2 = di->flink;
            nx2 = di->next;
            if (nx2)
                nx2->flink = fl2;
            else
                lc->tail = fl2;
        }
    } else {
        r = 1;
    }
LABEL_28:
    ResetEvent(di->ev);
    di->next = (Node*)lc->next;
    di->flink = 0;
    lc->next = di;
    LeaveCriticalSection(lpCriticalSection);

    pendingWaits = releaseCount;
    do {
        waitTarget = (Struct_140e14f00_obj*)waiter->waitTarget;
        if (!WaitForSingleObject((HANDLE)waitTarget->lockHandle, 0xFFFFFFFFu))
            ++waitTarget->lockCount;
        --pendingWaits;
    } while (pendingWaits);
    return r;
}
