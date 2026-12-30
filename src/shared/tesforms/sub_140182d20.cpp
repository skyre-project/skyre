// Opaque_14017f3f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f3f0_arg;
// name: FreeActivateList  // src: FO4_PDB (?FreeActivateList@@YAXPEAV?$BSSimpleList@PEAUREF_ACTIVATE_DATA@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.6 above the next one)
// drain a 2-pointer queue: while !empty { free head buffer; pop node, delete node (dtor sub_14017f3f0, size 0x10) }

namespace {
// Struct_140182d20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182d20_self {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140182d20_self) == 0x10, "Struct_140182d20_self layout");
}
extern "C" unsigned char sub_1401901d0(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void SinglyLinkedList_Clear(void*, void*, Opaque_14017f3f0_arg*);
namespace {
struct Node23 {
    long long a, b;
    ~Node23() { SinglyLinkedList_Clear(this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" void sub_140182d20(Struct_140182d20_self* self) {
    if (self == 0) return;
    while (sub_1401901d0(self) == 0) {
        operator_delete_sized((void*)self->item, 8);
        Node23* node = (Node23*)self->next;  // src: GUESS (medium) queue node popped from self[1]
        if (node == 0) {
            self->item = 0;
        } else {
            self->next = node->b;
            self->item = node->a;
            node->b = 0;
            delete node;  // src: GUESS (low)
        }
    }
}
