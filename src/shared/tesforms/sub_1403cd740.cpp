// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (drains singly linked list via list[1], optional per-node callback, else deletes nodes; called from T)
// Drains a singly linked list at a1: per node, calls a2(node, a3) or recursively frees it and calls sub_1415a743c(node, 0x10).
#include <stddef.h>
#include <stdint.h>

// Opaque_1403cd740_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403cd740_callback;

namespace {
// Struct_1403cd740_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cd740_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403cd740_list) == 0x10, "Struct_1403cd740_list layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1403cd740(Struct_1403cd740_list* list /* src: GUESS (medium) */, Opaque_1403cd740_callback* callback /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */) throw(...);

namespace {
struct Node {
    void* val;
    Node* next;
    ~Node() { sub_1403cd740((Struct_1403cd740_list*)this, 0, 0); }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}  // namespace

extern "C" void sub_1403cd740(Struct_1403cd740_list* list /* src: GUESS (medium) */, Opaque_1403cd740_callback* callback /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */) throw(...) {
    Node* cur = (Node*)list->next;  // src: GUESS (medium)
    if (cur) {
        do {
            Node* next = cur->next;
            cur->next = 0;
            if (callback) {
                ((void (*)(void*, long long))callback)(list->next, callbackArg);
            } else {
                delete (Node*)list->next;
            }
            list->next = next;
            cur = next;
        } while (cur);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
