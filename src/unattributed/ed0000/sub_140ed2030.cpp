// name: ResortPendingEntries  // src: GUESS (confidence: medium) (doc comment: re-sort pending entries)
// sub_140ed2030 -- re-sort pending entries. Under the lock at +0x14, detach the pending list (+0x28); each
// node {next, obj, key} is first recycled onto the free list (+0x30), then (under the lock again) any
// existing node for `obj` with a smaller key is unlinked from the sorted list (+0x20) and reused, else a
// free/new 0x18-byte node is taken. The node is re-keyed and linked: if obj->vfn[1]() reports busy
// (and obj+8 not yet marked) it goes back on the pending list, otherwise into the sorted list at the
// position where the key scan stopped.
#include "types/BSResource__Location.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "types/MemoryManager.h"
#include "spin_ptr_array_ops.h"

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Node {
    Node* next;
    char* obj;
    unsigned key;
};
}

extern "C" void sub_140ed2030(BSResource___A0xac99f91c__GlobalLocations* self /* src: GUESS (high) */) {
    if (!self->pendingLocations) return;
    Node** sortedList = (Node**)&self->sortedLocations;  // src: GUESS (medium)
    Node** pendingList = (Node**)&self->pendingLocations;  // src: GUESS (medium)
    Node** freeList = (Node**)&self->freeNodes;  // src: GUESS (medium)
    LockGuard outerLock((char*)&self->listLock[0]);  // src: GUESS (low)
    Node* node = *pendingList;  // src: GUESS (medium)
    *pendingList = 0;
    if (node) {
        do {
            Node* nextNode = node->next;  // src: GUESS (medium)
            node->next = *freeList;
            *freeList = node;
            unsigned key = node->key;  // src: GUESS (medium)
            char* obj = node->obj;  // src: GUESS (medium)
            {
                LockGuard innerLock((char*)&self->listLock[0]);  // src: GUESS (low)
                Node* match = 0;  // src: GUESS (medium)
                Node** linkSlot = sortedList;  // src: GUESS (medium)
                Node* cursor = *sortedList;  // src: GUESS (medium)
                while (cursor) {
                    if (cursor->key >= key) break;
                    if (cursor->obj == obj) {
                        match = cursor;
                        cursor = cursor->next;
                        *linkSlot = cursor;
                    } else {
                        linkSlot = &cursor->next;
                        cursor = cursor->next;
                    }
                }
                Node** insertSlot = linkSlot;  // src: GUESS (medium)
                if (!match) {
                    while (*linkSlot) {
                        Node* candidate = *linkSlot;  // src: GUESS (medium)
                        if (candidate->obj == obj) {
                            match = candidate;
                            *linkSlot = candidate->next;
                        } else {
                            linkSlot = &candidate->next;
                        }
                        if (match) break;
                    }
                    if (!match) {
                        match = *freeList;
                        if (match) {
                            *freeList = match->next;
                        } else {
                            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            match = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
                            if (match) {
                                match->next = 0;
                                match->obj = 0;
                                match->key = 0xFFFFFFFFu;
                            }
                        }
                    }
                }
                if (match) {
                    int busy;  // src: GUESS (medium)
                    if (obj[8]) {
                        busy = 0;
                    } else {
                        busy = ((int (*)(char*))(*(const BSResource__Location_vtbl**)obj)->DoMount)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (!busy) obj[8] = 1;
                    }
                    Node** dest = pendingList;  // src: GUESS (medium)
                    if (!busy) dest = insertSlot;
                    match->obj = obj;
                    match->key = key;
                    match->next = *dest;
                    *dest = match;
                }
            }
            node = nextNode;
        } while (node);
    }
}
