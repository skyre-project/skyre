// name: ForEachAndClearList  // src: GUESS (confidence: medium) (walks list head at list[1], detaches each node, calls callback or deletes it, then zeroes list[0])
// Walks the intrusive list at a1+8, detaching each node; calls a2(node,a3) or recursively deletes each 16-byte node via sub_1415a743c.
#include <stddef.h>
#include "types/_nested.h"

// Opaque_1402a5f00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a5f00_context;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*NodeCallback)(void*, void*);
}

extern "C" void sub_1402a5f00(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, NodeCallback callback /* src: GUESS (medium) */, Opaque_1402a5f00_context* context /* src: GUESS (low) */) throw(...);

namespace {
struct Node {
    void* data;
    Node* next;
    ~Node() {
        sub_1402a5f00((clib::BSSimpleList<void *>*)this, 0, 0);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

// list[1] is the head pointer; list[0] is cleared once the walk finishes.
extern "C" void sub_1402a5f00(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, NodeCallback callback /* src: GUESS (medium) */, Opaque_1402a5f00_context* context /* src: GUESS (low) */) throw(...) {
    Node* cur = (Node*)list->next;  // src: GUESS (medium)
    if (cur) {
        do {
            Node** link = &cur->next;  // src: GUESS (medium)
            cur = *link;
            *link = 0;
            if (callback) {
                callback((void *)list->next, context);
            } else {
                delete (Node*)list->next;
            }
            list->next = (clib::BSSimpleList<void *> *)cur;
        } while (cur);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
