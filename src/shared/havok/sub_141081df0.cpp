// name: ListRemoveRefItem  // src: GUESS (confidence: low) (walks circular list at owner+0x10 for node whose val matches item, unlinks it, decrements item refco)
// sub_141081df0: remove and release refcounted item from list at +0x10
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141081df0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141081df0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141081df0_vtbl) == 0x10, "Struct_141081df0_vtbl layout");
}

namespace {
// Struct_141081df0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081df0_owner {
    unsigned char _pad_0[0x10];
    void* listHead;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141081df0_owner) == 0x18, "Struct_141081df0_owner layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct RefObj {
    Struct_141081df0_vtbl* vtbl;
    volatile long refCount;
};

struct Node {
    Node* next;
    Node* prev;
    RefObj* val;
};

struct NodePtrGuard {
    Node* p;
    __forceinline NodePtrGuard(Node* n) : p(n) {}
    __forceinline ~NodePtrGuard() {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};
}

extern "C" void sub_141081df0(Struct_141081df0_owner* owner /* src: GUESS (medium) */, RefObj* item /* src: GUESS (medium) */) {
    TagScope tag(0x38);  // allocator tag for the release path  // src: GUESS (medium)
    if ((unsigned int)item->refCount > 0) {
        Node* head = (Node*)owner->listHead;  // src: GUESS (medium)
        Node* cur = head ? head->next : nullptr;  // src: GUESS (medium)
        Node* found = head;  // src: GUESS (medium)
        while (cur != head && found == head) {
            if (cur->val == item)
                found = cur;
            cur = cur->next;
        }
        if (found != head) {
            NodePtrGuard freeGuard(found);  // frees the unlinked node on scope exit  // src: GUESS (medium)
            found->prev->next = found->next;
            found->next->prev = found->prev;
            found->prev = nullptr;
            found->next = nullptr;
            RefObj* obj = found->val;  // src: GUESS (medium)
            if (obj) {
                if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
            }
        }
    }
}
