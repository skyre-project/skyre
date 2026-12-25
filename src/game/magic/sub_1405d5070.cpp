// name: ListRemoveByKey  // src: GUESS (confidence: low) (walks a singly linked list comparing first qword to key, unlinks/replaces head, frees node via callb)
// sub_1405d5070: cloned from sub_14071f190 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405d5070 -- remove the node whose key (first qword) equals *key from the singly linked list whose head node is
// embedded at `list`: the head is replaced by its successor contents, other nodes are unlinked; the removed node is
// either handed to the caller callback (tail-called with `arg`) or destroyed (sub_14017f550) and freed (0x10 bytes).
#include "types/Struct_14017f550.h"
#include "skd_ints.h"

// Opaque_1405d5070_cbArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d5070_cbArg;

extern "C" void ClearSinglyLinkedList_7f550(Struct_14017f550*, int, int);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" void sub_1405d5070(Struct_14017f550* head /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, void (*onRemove)(void*, void*) /* src: GUESS (medium) */, Opaque_1405d5070_cbArg* cbArg /* src: GUESS (medium) */) {
    if (*key != 0) {
        Struct_14017f550* next = (Struct_14017f550*)head->unk08;  // src: GUESS (medium)
        if (next != 0 || (long long)head->unk00 != 0) {
            Struct_14017f550* cur = head;  // src: GUESS (medium)
            Struct_14017f550* prev = head;  // src: GUESS (medium)
            while ((long long)cur->unk00 != *key) {
                prev = cur;
                cur = (Struct_14017f550*)cur->unk08;
                if (cur == 0) return;
            }
            if (cur == head) {
                // head node: pull the successor's contents into the head and detach the successor
                if (next == 0) {
                    head->unk00 = 0;
                    return;
                }
                head->unk08 = next->unk08;
                head->unk00 = next->unk00;
                next->unk08 = 0;
                if (onRemove != 0) {
                    onRemove(next, cbArg);
                    return;
                }
                DelG19 guard = {(long long*)next};  // src: GUESS (medium)
                // destroy the detached node (known name: ClearSinglyLinkedList)
                ClearSinglyLinkedList_7f550(next, 0, 0);
            } else {
                // interior node: unlink from predecessor
                prev->unk08 = cur->unk08;
                cur->unk08 = 0;
                if (onRemove != 0) {
                    onRemove(cur, cbArg);
                    return;
                }
                DelG19 guard = {(long long*)cur};  // src: GUESS (medium)
                // destroy the unlinked node (known name: ClearSinglyLinkedList)
                ClearSinglyLinkedList_7f550(cur, 0, 0);
            }
        }
    }
}
