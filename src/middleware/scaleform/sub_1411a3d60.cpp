// name: GRendererNode_LinkIntoList  // src: GUESS (confidence: medium) (constructor of a counted node that links itself into the renderer's list)
// sub_1411a3d60 — constructs a ref-counted intrusive list node and links it into the list at a2
#include <stdint.h>

namespace {
// Struct_1411a3d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a3d60_self {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char listNode[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_1411a3d60_self) == 0x38, "Struct_1411a3d60_self layout");
}

extern "C" char vtbl_141ab9430[];
extern "C" char vtbl_141ab94c8[];

namespace {
struct ListNode {
    ListNode* next;
    ListNode* prev;
};
}  // namespace

extern "C" void* sub_1411a3d60(Struct_1411a3d60_self* self, ListNode* head) {
    ListNode* node = (ListNode*)&self->listNode;
    *(void**)self = vtbl_141ab9430;
    self->refCount = 1;
    node->prev = head->prev;
    node->next = head;
    head->prev->next = node;
    head->prev = node;
    *(void**)self = vtbl_141ab94c8;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    return self;
}
