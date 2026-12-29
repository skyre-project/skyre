// name: ImageSpaceModifierInstance::Stop  // src: GUESS (confidence: high) (removes the instance from TES activeImageSpaceModifiers; callers then null their stored modifier)
// sub_1402a33f0 -- remove every occurrence of `obj` from the BSSimpleList<NiPointer<T>> embedded
//   at (*DAT_1432303b8)+0x108. Each hit takes a temporary NiPointer to the object and runs the
//   inlined BSSimpleList::Remove (head-node case pulls the second node into the head; other
//   nodes are unlinked); freed nodes go through the node deleting-dtor sub_1402a5460(node, 1).
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/TES.h"

extern "C" {
extern char* DAT_1432303b8;
void BSSimpleList_delete_a5460(void*, int);
}

namespace {
struct RefObj {
    void** vtbl;
    volatile long rc;
};
static __forceinline void AddRef(RefObj* p) { _InterlockedIncrement(&p->rc); }
static __forceinline void DecRef(RefObj* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
}
struct NiPtr {
    RefObj* p;
    __forceinline NiPtr(RefObj* x) : p(x) {
        if (p) AddRef(p);
    }
    __forceinline ~NiPtr() {
        if (p) DecRef(p);
    }
};
struct Node {
    RefObj* item;
    Node* next;
};
static __forceinline void Assign(Node* n, RefObj* v) {
    RefObj* old = n->item;  // src: GUESS (medium) old item being replaced
    if (old != v) {
        if (v) AddRef(v);
        n->item = v;
        if (old) DecRef(old);
    }
}
static __forceinline void Remove(Node* head, const NiPtr& v) {
    Node* nx = head->next;  // src: GUESS (medium) second node, becomes new head payload
    if (!nx && !head->item) return;
    Node* prev = head;  // src: GUESS (high) trailing node during scan
    Node* cur = head;  // src: GUESS (high) node being examined
    do {
        if (cur->item == v.p) goto found;
        prev = cur;
        cur = cur->next;
    } while (cur);
    return;
found:
    if (cur == head) {
        if (nx) {
            head->next = nx->next;
            Assign(head, nx->item);
            nx->next = 0;
            cur = nx;
        } else {
            RefObj* o = head->item;  // src: GUESS (medium) last item being cleared
            if (o) {
                head->item = 0;
                DecRef(o);
            }
            return;
        }
    } else {
        prev->next = cur->next;
        cur->next = 0;
    }
    BSSimpleList_delete_a5460(cur, 1);
}
}

extern "C" void sub_1402a33f0(RefObj* obj /* src: GUESS (high) object to strip from the list */) {
    Node* n = (Node*)&((TES*)g_tes)->activeImageSpaceModifiers.item;  // src: GUESS (high) list head inside the owner
    while (n) {
        RefObj* it = n->item;  // src: GUESS (high) item at current node
        if (it == obj) {
            NiPtr r(it);  // src: GUESS (medium) temporary strong ref held during removal
            if (r.p) Remove(n, r);
        } else {
            n = n->next;
        }
    }
}
