// name: BSResource::`anonymous namespace'::GlobalLocations::Insert  // src: FO4_PDB (?Insert@GlobalLocations@?A0x91044a15@BSResource@@AEAAXPEAVLocation@3@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.8 above the next one)
// sub_140ed2390 -- BSResource location-tree node: insert `loc` (a2) with priority `pri` (a3) into the node's sorted
// singly-linked list under the node's recursive lock (+0x14). The list head is at +0x20 (entries ordered by priority
// field +0x10); any existing entry for `loc` among the lower-priority prefix / remainder is unlinked first and recycled
// (free list at +0x30, else a fresh 0x18-byte node from the MemoryManager). The entry's "refcounted-open" state is
// probed through vtable slot 1 (byte +8 caches success); entries whose probe succeeds are queued at the secondary
// head (+0x28), others at the position found during the scan.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "types/MemoryManager.h"
#include "types/BSResource__LooseFileLocation.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ed2390_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed2390_found {
    void* next;                        // 00  src: GUESS (medium)
    void* loc;                        // 08  src: GUESS (low)
    unsigned int pri;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ed2390_found) == 0x18, "Struct_140ed2390_found layout");
}

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
namespace {
struct LockGuard {
    int* p;
    __forceinline explicit LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == (int)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};
struct Node {
    void* next;
    void* loc;
    unsigned pri;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    Node() {
        next = 0;
        loc = 0;
        pri = 0xFFFFFFFFu;
    }
};
}
extern "C" void sub_140ed2390(BSResource___A0xac99f91c__GlobalLocations* self /* src: GUESS (medium) */, BSResource__LooseFileLocation* loc /* src: GUESS (medium) */, unsigned pri /* src: GUESS (medium) */) {
    // Hold the node lock for the whole list update.
    LockGuard g((char*)&self->lock[0]);
    Struct_140ed2390_found* found = 0;  // src: GUESS (medium) entry removed for `loc`, reused below
    void** link = &self->head;  // src: GUESS (medium) slot that points at the current entry
    Struct_140ed2390_found* cur = (Struct_140ed2390_found*)*link;  // src: GUESS (medium) entry being scanned
    while (cur) {
        if (cur->pri >= pri) break;
        if (cur->loc == (char*)loc) {
            found = cur;
            cur = (Struct_140ed2390_found*)cur->next;
            *link = cur;
        } else {
            link = (void**)cur;
            cur = (Struct_140ed2390_found*)cur->next;
        }
    }
    void** insertAfter = link;  // src: GUESS (medium) position where the scan stopped
    if (!found) {
        Struct_140ed2390_found* probe;  // src: GUESS (low) remaining entry under inspection
        while ((probe = (Struct_140ed2390_found*)*link) != 0) {
            if (probe->loc == (char*)loc) {
                found = (Struct_140ed2390_found*)*link;
                *link = probe->next;
            } else {
                link = (void**)*link;
            }
            if (found) goto L22;
        }
        // No match in the list: reuse a free node, or allocate one.
        found = (Struct_140ed2390_found*)(self->free);
        if (found) {
            self->free = found->next;
        } else {
            found = (Struct_140ed2390_found*)new Node();
        }
    }
    if (found) {
    L22:
        int probeOk;  // src: GUESS (medium) result of the vtable slot 1 probe
        if (loc->mounted) {
            // Cached result from an earlier probe.
            probeOk = 0;
        } else {
            probeOk = ((int (*)(char*))(*(BSResource__LooseFileLocation_vtbl**)(loc))->DoMount)((char*)loc);
            if (!probeOk) loc->mounted = true;
        }
        void** head = &self->pendingMount;  // src: GUESS (medium) secondary queue head
        if (!probeOk) head = insertAfter;
        found->loc = loc;
        found->pri = pri;
        found->next = *head;
        *head = found;
    }
}
