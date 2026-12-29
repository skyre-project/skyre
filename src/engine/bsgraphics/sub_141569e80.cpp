// name: NiTListBase::RemovePos  // src: GUESS (confidence: high) (unlinks the node at the iterator, advances the iterator, lowers count, returns the counted element)
// sub_141569e80 -- erase a node from an intrusive doubly-linked list of ref-counted pointers.
// list: +0 head, +8 tail, +0x10 count; node: +0 next, +8 prev, +0x10 ref (vtable slot 1 = destroy).
// *it is advanced to the next node; the erased node's ref is returned (add-ref'd) through *out.
#include <intrin.h>
#include "types/NiRefObject.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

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
}

extern "C" Ref** sub_141569e80(List* list /* src: GUESS (medium) */, Ref** out /* src: GUESS (medium) */, Node** it /* src: GUESS (medium) */) {
    Node* cur = *it;  // src: GUESS (high) node at iterator
    Node* victim;  // src: GUESS (high) node being erased
    if (cur == list->head) {
        *it = cur->next;
        victim = list->head;
        Node* nextNode = victim->next;  // src: GUESS (medium) new head
        list->head = nextNode;
        if (nextNode)
            nextNode->prev = 0;
        else
            list->tail = 0;
        *out = victim->ref;
        Ref* ref = victim->ref;  // src: GUESS (medium) node's ref
        if (ref) addref(ref);
        *out = ref;
        Ref* oldRef = victim->ref;  // src: GUESS (medium) ref to release
        if (oldRef) {
            victim->ref = 0;
            rel(oldRef);
        }
        operator_delete_sized(victim, 0x18);
        --list->count;
        return out;  // src: GUESS (low)
    }
    if (cur == list->tail) {
        *it = 0;
        victim = list->tail;
        Node* prevNode = victim->prev;  // src: GUESS (medium) new tail
        list->tail = prevNode;
        if (prevNode)
            prevNode->next = 0;
        else
            list->head = 0;
        *out = victim->ref;
        Ref* ref = victim->ref;  // src: GUESS (medium) node's ref
        if (ref) addref(ref);
        *out = ref;
        Ref* oldRef = victim->ref;  // src: GUESS (medium) ref to release
        if (oldRef) {
            victim->ref = 0;
            rel(oldRef);
        }
        operator_delete_sized(victim, 0x18);
        --list->count;
        return out;  // src: GUESS (low)
    }
    Node* prev = cur->prev;  // src: GUESS (medium) predecessor
    Node* next = cur->next;  // src: GUESS (medium) successor
    *it = next;
    if (prev) prev->next = next;
    if (next) next->prev = prev;
    Ref* ref = cur->ref;  // src: GUESS (medium) node's ref
    if (ref) addref(ref);
    Ref* oldRef = cur->ref;  // src: GUESS (medium) ref to release
    if (oldRef) {
        cur->ref = 0;
        rel(oldRef);
    }
    operator_delete_sized(cur, 0x18);
    --list->count;
    *out = ref;
    if (ref) addref(ref);
    *out = ref;
    if (ref) rel(ref);
    return out;  // src: GUESS (low)
}
