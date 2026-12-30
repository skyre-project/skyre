// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (zeroes header, walks nodes via next link at +8, frees each node, called from Clone3D)
// sub_140221d10: zero list header, then drain and release each node from the list head.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140221d10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140221d10_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140221d10_node) == 0x10, "Struct_140221d10_node layout");
}

// Opaque_140221d10_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140221d10_head;

namespace {
// Struct_140221d10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221d10_self {
    unsigned long long unk00;           // 00
    void* head;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140221d10_self) == 0x18, "Struct_140221d10_self layout");
}

struct L;
extern "C" void BSSimpleList_dtor(L* self);  // 140222900
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char* sub_140221d10(Struct_140221d10_self* self /* src: GUESS (medium) */) {
    try {
        self->unk00 = 0;
        self->head = 0;
        self->unk10 = 0;
        Struct_140221d10_node* node = (Struct_140221d10_node*)self->head;  // src: GUESS (medium) list head taken from self+8
        while (node) {
            char** nextLink = (char**)&node->next;  // src: GUESS (medium) link field at node+8
            node = (Struct_140221d10_node*)*nextLink;
            *nextLink = 0;
            Opaque_140221d10_head* head = (Opaque_140221d10_head*)self->head;  // src: GUESS (medium) current list head
            if (head) {
                BSSimpleList_dtor((L*)head);
                operator_delete_sized(head, 0x10);
            }
            self->head = node;
        }
        self->unk00 = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;
}
