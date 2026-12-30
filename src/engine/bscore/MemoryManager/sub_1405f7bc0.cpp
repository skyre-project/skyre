// name: DeferredCallbackQueue::Flush  // src: GUESS (confidence: low) (locks list, invokes or logs each node's key, frees nodes, then resets head and count)
// sub_1405f7bc0: clear and destroy all nodes in the locked list
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f7bc0_lockedList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7bc0_lockedList {
    void* head;                        // 00  src: GUESS (medium)
    long long cancelledHead;                    // 08  src: GUESS (medium)
    unsigned char lock[0x28];          // 10  src: GUESS (medium)
    int requestCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405f7bc0_lockedList) == 0x40, "Struct_1405f7bc0_lockedList layout");
}

extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long BNETRequestList_AppendCancelled(void* payload, void* shared_ref, void* list_head);  // 1405fccb0
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" char* DAT_1431e0138;

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Node {
    char pad0[0x8];
    void* str1[3];
    void* str2[2];
    void* key;
    long long cbPtr;
    RefBlock* cbCtrl;
    Node* next;
};

struct CsLock {
    LPCRITICAL_SECTION cs;
    __forceinline CsLock(LPCRITICAL_SECTION c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CsLock() {
        if (cs)
            LeaveCriticalSection(cs);
    }
};
}  // namespace

extern "C" void sub_1405f7bc0(Struct_1405f7bc0_lockedList* lockedList /* src: GUESS (medium) (head ptr at +0, lock at +0x10) */) {
    CsLock lock((LPCRITICAL_SECTION)(&lockedList->lock));
    Node* cur = (Node*)lockedList->head;  // src: GUESS (medium) (list head, walked until null)
    if (cur) {
        Node* next;  // src: GUESS (medium) (saved before the node is freed)
        do {
            if (cur->cbPtr) {
                long long pair[2] = {0, 0};  // src: GUESS (medium) (callback pointer and control block pair)
                RefBlock* ctrl = cur->cbCtrl;  // src: GUESS (medium) (control block of the callback)
                if (ctrl)
                    _InterlockedIncrement(&ctrl->uses);  // hold a strong ref while the callback runs
                pair[0] = cur->cbPtr;
                pair[1] = (long long)cur->cbCtrl;
                BNETRequestList_AppendCancelled(cur->key, pair, &lockedList->cancelledHead);
            } else {
                BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, cur->key);
            }
            next = cur->next;
            RefBlock* ctrl = cur->cbCtrl;  // src: GUESS (medium) (control block released below)
            if (ctrl) {
                if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
                    ctrl->vtbl[0](ctrl);
                    if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
                        ctrl->vtbl[1](ctrl);
                }
            }
            FreeBlockAndNull(&cur->str2[0]);
            FreeBlockAndNull(&cur->str1[0]);
            operator_delete_sized((__int64)cur, 0x50);
            cur = next;
        } while (next);
    }
    lockedList->head = nullptr;
    lockedList->requestCount = 0;
}
