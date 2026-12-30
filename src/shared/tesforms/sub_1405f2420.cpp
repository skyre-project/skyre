// name: MenuTopic::DeletingDtor  // src: GUESS (confidence: medium) (frees the response list and the 0x58-byte topic that CreateMenuTopic returns; class name from LE map)
// sub_1405f2420 -- scalar deleting destructor of a queue-like object: while the pending list (head ptr at +0x18, free-list
// at +0x20) is non-empty, destroy+delete the current 0x40-byte item and pop the next 0x10-byte link node; then tear down
// the list head and base, deleting the 0x58-byte object itself when (flags & 1).

namespace {
// Struct_1405f2420_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f2420_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char queueHead[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405f2420_self_2) == 0x20, "Struct_1405f2420_self_2 layout");
}

namespace {
// Struct_1405f2420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f2420_self {
    unsigned char _pad_0[0x48];
    char unk48;  // 48
};
static_assert(sizeof(Struct_1405f2420_self) == 0x49, "Struct_1405f2420_self layout");
}
extern "C" unsigned char sub_1405ecf20(void*);
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSSimpleList_Clear_ece80(void*);  // 1405ece80
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Link10 {
    long long a, b;  // src: GUESS (low) (item pointer and next-link pointer)
    __forceinline ~Link10() { BSSimpleList_Clear_ece80(this); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
struct Item40 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];  // +18
    __forceinline ~Item40() {
        BSFixedString_Release(this->unk18);
        FreeBlockAndNull(this);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
struct QHead {
    Item40* item;
    Link10* free_;
};  // src: GUESS (medium) (head/free-list pair at +0x18)
struct Teardown {
    char* o;  // src: GUESS (medium) (object whose base and head get torn down)
    __forceinline ~Teardown() {
        BSSimpleList_Clear_ece80(o + 0x18);
        FreeBlockAndNull(o);
    }
};
}
extern "C" char* sub_1405f2420(Struct_1405f2420_self* self, unsigned flags /* src: GUESS (medium) (bit 0 = free storage) */) {
    {
        Teardown td;  // src: GUESS (low) (scope guard for list teardown)
        td.o = (char*)self;
        if (self->unk48 == 0) {
            QHead* h = (QHead*)((Struct_1405f2420_self_2*)self)->queueHead;  // src: GUESS (medium) (pending-list head)
            if (h != 0) {
                while (sub_1405ecf20(h) == 0) {
                    if (h->item != 0) delete h->item;
                    Link10* l = h->free_;  // src: GUESS (medium) (next link node)
                    if (l == 0) {
                        h->item = 0;
                    } else {
                        h->free_ = (Link10*)l->b;
                        h->item = (Item40*)l->a;
                        l->b = 0;
                        delete l;
                    }
                }
            }
        }
    }
    if (flags & 1) operator_delete_sized(self, 0x58);
    return (char*)self;
}
