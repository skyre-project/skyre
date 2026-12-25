// Explosion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Explosion.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Explosion.cpp.
#include "types/MemoryManager.h"
#include "types/Explosion.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned DAT_14219e55c;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Entry {
    unsigned key;
    unsigned flags;
    void* f8;
    void* f10;
    __forceinline Entry() : key(0), flags(0), f8(nullptr), f10(nullptr) {}
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct ListNode {
    Entry* item;
    ListNode* next;
    __forceinline ListNode(Entry* e) : item(e), next(nullptr) {}
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

// sub_1407e5d00  name: Explosion::AddTarget  // src: FO4_PDB (order: between 1407e5a70 and 1407e5ee0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 528, here 468)
// sub_1407e5d00: finds or allocates a list entry in self+0xC8 for handle of a2 and updates bit flags
void* Explosion::FindOrAddTargetEntry(TESObjectREFR* ref /* src: GUESS (high) */, bool setFlag1 /* src: GUESS (medium) */, bool setFlag2 /* src: GUESS (medium) */) {
    SKD_FN(1407e5d00);
    TagScope tag(0x60);  // src: GUESS (low) RAII guard over the TLS alloc tag
    ListNode* head = (ListNode*)&this->firstTarget;  // src: GUESS (medium) list head at owner+0xC8
    ListNode* cur = head;  // src: GUESS (medium) list walk cursor

    unsigned key;  // src: GUESS (medium) ref handle key used to match entries
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        unsigned tmp;  // src: GUESS (low) handle output of sub_14017e640
        CreateRefHandle(&tmp, ref);
        key = tmp;
    } else {
        key = BSUntypedPointerHandle_16_10_hNull;
    }

    for (bool done = (head == nullptr); !done;) {  // src: GUESS (low) loop termination flag
        ListNode* next = cur->next;  // src: GUESS (medium) next list node
        if (!next && !cur->item)
            break;
        Entry* e = cur->item;  // src: GUESS (medium) entry at current node
        if (e && e->key == key) {
            if (setFlag1 && (e->flags & 1) == 0)
                e->flags |= 1u;
            if (setFlag2 && ((e->flags >> 1) & 1) == 0)
                e->flags |= 2u;
            return e;
        }
        cur = next;
        done = (next == nullptr);
    }

    Entry* e = new Entry();  // src: GUESS (medium) newly allocated entry
    e->key = key;
    if (setFlag1)
        e->flags |= 1u;
    else
        e->flags &= ~1u;
    unsigned f = e->flags;  // src: GUESS (low) flags staging value
    if (setFlag2)
        f |= 2u;
    else
        f &= ~2u;
    e->flags = f;

    if (head->item) {
        ListNode* n = new ListNode(head->item);  // src: GUESS (low) node that takes over the old head item
        n->next = head->next;
        head->next = n;
    }
    head->item = e;
    return e;
}
