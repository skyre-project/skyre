// Opaque_14078c2b0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c2b0_arg;
// name: EscortActorPackageData::RemoveActorEntry  // src: GUESS (confidence: medium) (unlinks a keyed node from a sentinel list at self+0x20, then frees it via sub_1415a743c)
// Unlink node with key *a2 from list at self+0x20 and release it (sub_1407b9630).

namespace {
// Struct_1407b9630_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b9630_owner {
    unsigned char _pad_0[0x20];
    unsigned char listHead[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* next;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b9630_owner) == 0x30, "Struct_1407b9630_owner layout");
}
struct L;
struct Node {
    unsigned int key;
    unsigned int pad;
    Node* next;
};
extern "C" void BSSimpleList_RemoveAll_8c2b0(L* self, void (*cb)(void*, void*), Opaque_14078c2b0_arg* arg);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_1407b9630(Struct_1407b9630_owner* owner /* src: GUESS (low) */, unsigned int* keyPtr /* src: GUESS (medium) */) {
    try {
        Struct_1407b9630_owner* self = owner;
        unsigned int* head = (unsigned int*)&self->listHead;  // list sentinel: head value at +0x20, first node at +0x28 (src: GUESS (low))
        unsigned int key = *keyPtr;
        if (key == 0)
            return key;
        Node* first = (Node*)self->next;  // src: GUESS (medium)
        if (first || *head) {
            Node* cur = (Node*)head;  // src: GUESS (medium)
            Node* prev = (Node*)head;  // src: GUESS (medium)
            if (head) {
                while (cur->key != key) {
                    prev = cur;
                    cur = cur->next;
                    if (!cur)
                        return key;
                }
                if ((unsigned int*)cur == head) {
                    if (!first) {
                        *head = 0;
                        return key;
                    }
                    self->next = first->next;
                    *head = first->key;
                    first->next = 0;
                    BSSimpleList_RemoveAll_8c2b0((L*)first, 0, 0);
                    return ((__int64 (*)(void*, int))operator_delete_sized)(first, 0x10);
                }
                prev->next = cur->next;
                cur->next = 0;
                BSSimpleList_RemoveAll_8c2b0((L*)cur, 0, 0);
                return ((__int64 (*)(void*, int))operator_delete_sized)(cur, 0x10);
            }
        }
        return key;
    } catch (...) {
        throw;
    }
}
