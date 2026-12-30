// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (singly linked list with head at +8, count at +0 zeroed, nodes unlinked and freed or passed to callba)
// sub_1405f2830 -- tear down a singly linked list owned by `self` (head at +8): unlink each node, then either hand it to the
// caller's callback or recursively tear down + delete it (node size 0x10); finally zero the count word at +0.

// Opaque_1405f2830_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2830_arg;

namespace {
// Struct_1405f2830_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2830_self {
    long long unk00;                    // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f2830_self) == 0x10, "Struct_1405f2830_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1405f2830(Struct_1405f2830_self* self, void (*cb)(void*, void*), Opaque_1405f2830_arg* arg);
namespace {
struct LNode2 {
    void* a;
    LNode2* next;
    ~LNode2() { sub_1405f2830((Struct_1405f2830_self*)this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" void sub_1405f2830(Struct_1405f2830_self* self, void (*cb)(void*, void*), Opaque_1405f2830_arg* arg) {
    LNode2* node = (LNode2*)self->next;  // src: GUESS (medium) current node, starts at list head
    if (node == 0) {
        self->unk00 = 0;
    } else {
        do {
            LNode2** link = &node->next;  // src: GUESS (medium) slot holding the next pointer
            node = *link;  // src: GUESS (medium) advance to the next node before detaching
            *link = 0;
            if (cb == 0) {
                LNode2* head = (LNode2*)self->next;  // src: GUESS (medium) node just unlinked from the head
                if (head != 0) delete head;
            } else {
                cb(self->next, arg);
            }
            self->next = node;
        } while (node != 0);
        self->unk00 = 0;
    }
}
