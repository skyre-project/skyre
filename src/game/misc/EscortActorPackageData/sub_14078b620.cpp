// name: EscortActorPackageData::ClearNodeList  // src: GUESS (confidence: medium) (walks and frees the list at +8 with 0x10-byte frees, zeroes count at +0, called from the destructor)
// Recursive linked-list teardown: frees nodes chained at +8, zeroes count at +0.
#include <windows.h>
struct Opaque_14078b620_lastLink;

namespace {
struct Struct_14078b620_child;
}

namespace {
// Struct_14078b620_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b620_child {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_14078b620_child* unk08;  // 08
};
static_assert(sizeof(Struct_14078b620_child) == 0x10, "Struct_14078b620_child layout");
}

namespace {
// Struct_14078b620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b620_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14078b620_self) == 0x10, "Struct_14078b620_self layout");
}

extern "C" void sub_14078b620(Struct_14078b620_self* self /* src: GUESS (medium) */) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

namespace {
// a BSSimpleList node: deleting it runs this function on it (what follows it)
struct ListNode_78b620 {
    unsigned int item;          // 00
    unsigned int _pad_04;
    ListNode_78b620* next;      // 08
    ~ListNode_78b620() { sub_14078b620((Struct_14078b620_self*)this); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x10); }
};
}

extern "C" void sub_14078b620(Struct_14078b620_self* self /* src: GUESS (medium) */) throw(...) {
    ListNode_78b620* head = (ListNode_78b620*)self;
    while (ListNode_78b620* node = head->next) {
        ListNode_78b620* next = node->next;
        node->next = 0;
        delete head->next;
        head->next = next;
    }
    head->item = 0;
}
