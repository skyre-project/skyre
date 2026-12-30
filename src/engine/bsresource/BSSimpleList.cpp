// BSSimpleList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSimpleList.h
#include "types/BSSimpleList.h"
#include "types/Struct_140eb3600.h"
// sub_140506bb0 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
namespace {
struct ListHead {
    unsigned count;                     // +0x00
    void* head;                         // +0x08 sentinel.next
    void** tail;                        // +0x10
};
}
namespace {
// Struct_140eb40b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb40b0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb40b0_node) == 0x10, "Struct_140eb40b0_node layout");
}
namespace {
// Struct_140eb40b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eb40b0_list {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb40b0_list) == 0x10, "Struct_140eb40b0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSSimpleList_char_const_ptr64_dtor(Struct_140eb40b0_list* list, char flags);

// sub_140506bb0  name: BSSimpleList::BSSimpleList  // src: GUESS (confidence: medium) (zeroes count, nulls head, sets tail to &head; list-head constructor returning this)
// sub_140506bb0 -- intrusive singly-linked list ctor: dword count = 0, sentinel node at +8 (next = null), tail pointer
// at +0x10 -> sentinel; returns this.
void* BSSimpleList::Construct_140506bb0() {
    SKD_FN(140506bb0);
    ListHead* self = (ListHead*)this;
    self->count = 0;
    self->head = 0;
    self->tail = &self->head;
    return self;
}

// sub_140eb40b0  name: BSSimpleList<char const * __ptr64>::~BSSimpleList<char const * __ptr64>  // src: FO4_PDB (BSSimpleList<char const * __ptr64>::~BSSimpleList<char const * __ptr64>, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.93; callees same 0, other 2)
// Recursive linked-list teardown: frees chained nodes at +8, clears head, optionally calls sub_1415a743c.
void* BSSimpleList::Destruct_140eb40b0(char flags /* src: GUESS (low) */) {
    SKD_FN(140eb40b0);
    Struct_140eb40b0_list* list /* src: GUESS (medium) */ = (Struct_140eb40b0_list*)this;
    try {
        Struct_140eb40b0_node* node = (Struct_140eb40b0_node*)list->next;  // src: GUESS (medium)
        while (node) {
            void** nextLink = (void**)&node->next;  // src: GUESS (medium)
            node = (Struct_140eb40b0_node*)*nextLink;
            *nextLink = 0;
            Struct_140eb3600* head = (Struct_140eb3600*)list->next;  // src: GUESS (medium)
            if (head)
                BSSimpleList_char_const_ptr64_dtor((Struct_140eb40b0_list*)head, 1);
            list->next = node;
        }
        list->item = 0;
        if (flags & 1)
            operator_delete_sized(list, 16);
        return list;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
