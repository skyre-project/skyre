// UI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with UI.cpp.
#include "types/UI.h"
#include "types/UIMessageQueue.h"
#include "types/Struct_1411693c0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void RefCountImpl_Release(void* p);
extern "C" bool BSTCRC32Map_Find(void* map, void* key, void* out);
extern "C" long long UIMessageQueue_HasMessage(void* self, void* key, int id);
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" volatile unsigned int DAT_14333b050;
extern "C" volatile long DAT_14333b054;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {

struct Node {
    char pad0[0x18];
    unsigned char prio;
    char pad19[3];
    unsigned int flags;
};

struct TagScope {
    unsigned int prev;
    __forceinline TagScope(unsigned int tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct EntryGuard {
    Node* p;
    long long extra;
    __forceinline EntryGuard() : p(nullptr), extra(0) {}
    __forceinline ~EntryGuard() {
        if (p)
            RefCountImpl_Release(p);
    }
};

__forceinline void LockSpin() {
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread id for recursion check
    _mm_lfence();
    if (g_UI_pFastSpinLock == tid) {
        _InterlockedIncrement(&g_UI_int);
    } else {
        if (_InterlockedCompareExchange(&g_UI_int, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_UI_int, 1, 0) != 0) {
                unsigned int spins = 0;  // src: GUESS (medium) spin counter before backing off
                DWORD sleepMs;  // src: GUESS (medium) sleep duration between retries
                goto first_spin;
                for (;;) {
                    Sleep(sleepMs);
                    if (_InterlockedCompareExchange(&g_UI_int, 1, 0) == 0)
                        break;
                    if (spins < 0x2710) {
                    first_spin:
                        ++spins;
                        sleepMs = 0;
                    } else {
                        sleepMs = 1;
                    }
                }
            }
            _mm_lfence();
        }
        g_UI_pFastSpinLock = tid;
        _mm_sfence();
    }
}

__forceinline void UnlockSpin() {
    _mm_lfence();
    if (g_UI_pFastSpinLock == GetCurrentThreadId()) {
        if (g_UI_int == 1) {
            g_UI_pFastSpinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_UI_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_UI_int);
        }
    }
}

}

// sub_14116bbf0  name: UI::UpdateFocusedEntry  // src: GUESS (confidence: low) (called from MenuManager::ProcessMessages; scans nodes for best candidate, posts state-change notific)
// sub_14116bbf0: updates audio category/entry state and dispatches state transition notifications
void UI::UpdateFocusedEntry(void* target__p) {
    SKD_FN(14116bbf0);
    Struct_1411693c0* self /* src: GUESS (high) */ = (Struct_1411693c0*)this;
    Node* target /* src: GUESS (medium) */ = (Node*)target__p;
    TagScope tagScope(0x46);  // src: GUESS (medium) RAII tag for the TLS allocation tag

    EntryGuard entry;  // src: GUESS (medium) current entry lookup result
    BSTCRC32Map_Find(&self->menuMap[0], &g_pInterfaceStrings->cursorMenu, &entry);

    if (!target) {
        // Scan the node list under the spin lock for the best unflagged candidate.
        LockSpin();

        unsigned int count = self->menuCount;  // src: GUESS (medium) node list count
        for (Node** it = count ? (Node**)self->menuStack + (count - 1) : nullptr;  // src: GUESS (medium) iterator over node list
             !target && it != (count ? (Node**)self->menuStack - 1 : nullptr);
             --it) {
            Node* cur = *it;  // src: GUESS (medium) node at iterator
            if (cur->prio < 0xBu && (cur->flags & 0x10000u) == 0)
                target = cur;
        }

        UnlockSpin();

        if (!target)
            goto check_second;
    }

    int notifyType;  // src: GUESS (medium) notification type passed to AddMessage
    if ((target->flags & 4u) != 0) {
        Node* entryNode = entry.p;  // src: GUESS (medium) node from entry lookup
        if (!entryNode || (entryNode->flags & 0x40u) == 0) {
            notifyType = 1;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, notifyType, nullptr);
            return;
        }
    }

check_second:
    Node* entryNode = entry.p;  // src: GUESS (medium) node from entry lookup
    bool hasFlag40;  // src: GUESS (medium) whether the re-checked entry has flag 0x40
    {
        EntryGuard probe;  // src: GUESS (medium) re-check of entry state
        BSTCRC32Map_Find(&self->menuMap[0], &g_pInterfaceStrings->cursorMenu, &probe);
        hasFlag40 = probe.p && (probe.p->flags & 0x40u) != 0;
    }

    if (hasFlag40 || (unsigned char)UIMessageQueue_HasMessage(g_pUIMessageQueue, &g_pInterfaceStrings->cursorMenu, 1)) {
        if (!target) {
            notifyType = 3;
        } else {
            if (target == entryNode)
                return;
            if ((target->flags & 4u) != 0)
                notifyType = 0;
            else
                notifyType = 3;
        }
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, notifyType, nullptr);
    }
}
