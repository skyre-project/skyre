// name: GFxLoaderImpl::UnRegisterLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.986; declared void GFxLoaderImpl::UnRegisterLoadProcess(GFxLoaderTask *))
// Remove and free matching node from doubly-linked list under critical section
#include "types/GFxLoaderTask.h"
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ListNode {
    ListNode* prev;
    ListNode* next;
    void* payload;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140df69b0(GFxLoaderImpl* a1, GFxLoaderTask* a2) {
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&a1->LoadProcessesLock_cs;
    EnterCriticalSection(cs);

    ListNode* cur = (ListNode*)a1->unk40;
    ListNode* sentinel = (ListNode*)&a1->LoadProcesses;
    if (cur != sentinel) {
        while (cur->payload != a2) {
            cur = cur->next;
            if (cur == sentinel)
                goto done;
        }
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        GMemoryHeap* alloc = GMemory_pGlobalHeap;
        alloc->vtbl->Free(alloc, cur);
    }

done:
    LeaveCriticalSection(cs);
}
