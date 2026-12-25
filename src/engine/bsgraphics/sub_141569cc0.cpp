// name: RemoveRefFromList  // src: GUESS (confidence: low) (walks a doubly linked list of ref-counted nodes, erases by iterator or by matching ref, add-ref/rele)
// sub_141569cc0 -- remove from the ref-counted pointer list `list`: with an iterator `iter`, erase that node;
// otherwise locate the node holding `ref` (add-ref'd for the duration) and erase it via sub_141569e80.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
struct Ref {
    void** vt;
    volatile long rc;
};
struct Node {
    Node* next;
    Node* prev;
    Ref* ref;
};
struct List {
    Node* head;
    Node* tail;
    int count;
};
__forceinline void addref(Ref* r) { _InterlockedIncrement(&r->rc); }
__forceinline void rel(Ref* r) {
    if (_InterlockedExchangeAdd(&r->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)r)->DeleteThis)(r);  // class: GUESS (confidence: high) (read, not recorded)
}
// Scope guard holding the erased ref.
struct Held {
    Ref* r;
    Held() : r(0) {}
    ~Held() {
        if (r) rel(r);
    }
};
}

extern "C" Ref** sub_141569e80(List*, Ref**, Node**);

extern "C" void sub_141569cc0(List* list /* src: GUESS (medium) */, Ref* ref /* src: GUESS (medium) */,
                              Node* iter /* src: GUESS (medium) */) {
    if (iter) {
        Held h;
        sub_141569e80(list, &h.r, &iter);
        return;
    }
    if (ref) addref(ref);
    Node* n = list->head;
    Node* found = 0;
    while (n) {
        Node* cur = n;
        n = n->next;
        if (ref == cur->ref) {
            found = cur;
            break;
        }
    }
    Ref* erased;  // src: GUESS (medium)
    Held h;
    if (found) {
        Node* it = found;
        erased = *sub_141569e80(list, &h.r, &it);
    } else {
        if (ref) addref(ref);
        h.r = ref;
        erased = ref;
    }
    if (erased) addref(erased);
    if (erased) rel(erased);
    if (ref) rel(ref);
}
