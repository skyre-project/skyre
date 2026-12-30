// name: BSSimpleList_RemoveNodeByKey  // src: GUESS (confidence: low) (walks singly linked list with embedded head, unlinks node matching key, callback or destroy then fre)
// sub_1404a31a0: cloned from sub_14071f190 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404a31a0 -- remove the node whose key (first qword) equals *key from the singly linked list whose head node is
// embedded at `list`: the head is replaced by its successor contents, other nodes are unlinked; the removed node is
// either handed to the caller callback (tail-called with `arg`) or destroyed (sub_1404a32a0) and freed (0x10 bytes).
#include "types/Struct_1404a2c50.h"
#include "skd_ints.h"

// Opaque_1404a31a0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a31a0_arg;

extern "C" void BSSimpleList_RemoveAll_a32a0(Struct_1404a2c50*, int, int);  // 1404a32a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" void sub_1404a31a0(Struct_1404a2c50* list /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_1404a31a0_arg* arg /* src: GUESS (medium) */) {
    if (*key != 0) {
        Struct_1404a2c50* successor = list->next;  // src: GUESS (medium)
        if (successor != 0 || list->package != nullptr) {
            Struct_1404a2c50* cur = list;  // src: GUESS (medium)
            Struct_1404a2c50* prev = list;  // src: GUESS (medium)
            while ((long long)cur->package != *key) {
                prev = cur;
                cur = cur->next;
                if (cur == 0) return;
            }
            if (cur == list) {
                // head match: pull the successor's contents into the head slot
                if (successor == 0) {
                    list->package = 0;
                    return;
                }
                list->next = successor->next;
                list->package = successor->package;
                successor->next = 0;
                if (cb != 0) {
                    cb(successor, arg);
                    return;
                }
                // destroy path: sub_1404a32a0 is FreeNodeList; DelG19 frees the 0x10-byte node
                DelG19 g = {(long long*)successor};
                BSSimpleList_RemoveAll_a32a0(successor, 0, 0);
            } else {
                // interior match: unlink from predecessor
                prev->next = cur->next;
                cur->next = 0;
                if (cb != 0) {
                    cb(cur, arg);
                    return;
                }
                // destroy path: sub_1404a32a0 is FreeNodeList; DelG19 frees the 0x10-byte node
                DelG19 g = {(long long*)cur};
                BSSimpleList_RemoveAll_a32a0(cur, 0, 0);
            }
        }
    }
}
