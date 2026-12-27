// Opaque_1406eff50_arg: an object the code only passes on; src: SHAPE (class not known)
#include "skd_ints.h"
#include <stddef.h>
struct Opaque_1406eff50_arg;
// name: HighProcessData::RemoveNodeByKey  // src: GUESS (confidence: medium) (walks an embedded-head singly linked list matching the first qword to key, unlinks it, then calls ba)
// sub_14071f190 -- remove the node whose key (first qword) equals *key from the singly linked list whose head node is
// embedded at `list`: the head is replaced by its successor contents, other nodes are unlinked; the removed node is
// either handed to the caller callback (tail-called with `arg`) or destroyed (sub_1406eff50) and freed (0x10 bytes).

// Opaque_14071f190_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f190_arg;

extern "C" void ClearIntrusiveListNodes(void*, long long, Opaque_1406eff50_arg*) throw(...);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// A node of the list; the head node is part of the owner.
struct KeyList14071f190 {
    long long item;           // 00
    KeyList14071f190* next;   // 08
    typedef void (*Destroy)(void*, void*);
    __forceinline ~KeyList14071f190() { ClearIntrusiveListNodes(this, 0, 0); }
    __forceinline static void operator delete(void* block, size_t size) { operator_delete_sized(block, size); }
    __forceinline bool IsEmpty() const { return !next && !item; }
    __forceinline void RemoveHead(Destroy destroy, void* context) {
        KeyList14071f190* entry = next;
        if (entry) {
            next = entry->next;
            item = entry->item;
            entry->next = 0;
            if (destroy)
                destroy(entry, context);
            else
                delete entry;
        } else {
            item = 0;
        }
    }
    __forceinline void Remove(const long long& value, Destroy destroy, void* context) {
        if (!value || IsEmpty())
            return;
        KeyList14071f190* entry = this;
        KeyList14071f190* previous = this;
        while (entry && entry->item != value) {
            previous = entry;
            entry = entry->next;
        }
        if (entry) {
            if (entry == this) {
                RemoveHead(destroy, context);
            } else {
                previous->next = entry->next;
                entry->next = 0;
                if (destroy)
                    destroy(entry, context);
                else
                    delete entry;
            }
        }
    }
};
}

// body: MUDCRAB (bscore/BSSimpleList_71f190.cpp)
extern "C" void sub_14071f190(KeyList14071f190* list /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */,
                              void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_14071f190_arg* arg /* src: GUESS (medium) */) throw(...) {
    list->Remove(*key, cb, arg);
}
