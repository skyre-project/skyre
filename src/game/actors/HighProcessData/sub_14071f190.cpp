// Opaque_1406eff50_arg: an object the code only passes on; src: SHAPE (class not known)
#include "skd_ints.h"
struct Opaque_1406eff50_arg;
// name: HighProcessData::RemoveNodeByKey  // src: GUESS (confidence: medium) (walks an embedded-head singly linked list matching the first qword to key, unlinks it, then calls ba)
// sub_14071f190 -- remove the node whose key (first qword) equals *key from the singly linked list whose head node is
// embedded at `list`: the head is replaced by its successor contents, other nodes are unlinked; the removed node is
// either handed to the caller callback (tail-called with `arg`) or destroyed (sub_1406eff50) and freed (0x10 bytes).

// Opaque_14071f190_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f190_arg;

namespace {
// Struct_14071f190_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071f190_list {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14071f190_list) == 0x10, "Struct_14071f190_list layout");
}
extern "C" void ClearIntrusiveListNodes(void*, long long, Opaque_1406eff50_arg*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" void sub_14071f190(Struct_14071f190_list* list /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */,
                              void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_14071f190_arg* arg /* src: GUESS (medium) */) {
    if (*key != 0) {
        Struct_14071f190_list* successor = (Struct_14071f190_list*)list->unk08;  // src: GUESS (medium) -- node after the embedded head
        if (successor != 0 || list->unk00 != 0) {
            Struct_14071f190_list* node = list;  // src: GUESS (medium) -- node being compared against key
            Struct_14071f190_list* prevNode = list;  // src: GUESS (medium) -- node preceding `node`
            while (node->unk00 != *key) {
                prevNode = node;
                node = (Struct_14071f190_list*)node->unk08;
                if (node == 0) return;
            }
            if (node == list) {
                if (successor == 0) {
                    list->unk00 = 0;
                    return;
                }
                list->unk08 = successor->unk08;
                list->unk00 = successor->unk00;
                successor->unk08 = 0;
                if (cb != 0) {
                    cb(successor, arg);
                    return;
                }
                DelG19 guard = {(long long*)successor};  // src: GUESS (low) -- scope guard frees the removed node
                ClearIntrusiveListNodes(successor, 0, 0);
            } else {
                prevNode->unk08 = node->unk08;
                node->unk08 = 0;
                if (cb != 0) {
                    cb(node, arg);
                    return;
                }
                DelG19 guard = {(long long*)node};  // src: GUESS (low) -- scope guard frees the removed node
                ClearIntrusiveListNodes(node, 0, 0);
            }
        }
    }
}
