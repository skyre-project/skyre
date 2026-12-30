// name: DestroyChildNodeList  // src: GUESS (confidence: low) (recursively unlinks and frees the child list at list[1], then frees the 0x10-byte node if flagged)
// Recursively unlinks and frees a singly linked child list at a1[1]; optionally frees a1 (size 0x10) via guard dtor.

namespace {
// Struct_1406d07c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d07c0_child {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d07c0_child) == 0x10, "Struct_1406d07c0_child layout");
}

namespace {
struct Struct_1406d07c0_childHead;
}

namespace {
// Struct_1406d07c0_childHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d07c0_childHead {
    void* unk00;                        // 00
    Struct_1406d07c0_childHead* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d07c0_childHead) == 0x10, "Struct_1406d07c0_childHead layout");
}

namespace {
// Struct_1406d07c0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d07c0_head {
    void* unk00;                        // 00
    void* childHead;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406d07c0_head) == 0x10, "Struct_1406d07c0_head layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1406d07c0(void* list /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */);

namespace {
struct FreeGuard {
    void* self;
    char flag;
    ~FreeGuard() {
        if (flag & 1)
            operator_delete_sized(self, 0x10);
    }
};
}

extern "C" void* sub_1406d07c0(void* list /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    FreeGuard g = {list, freeSelf};  // src: GUESS (low)
    Struct_1406d07c0_head* head = (Struct_1406d07c0_head*)list;  // src: GUESS (medium)
    Struct_1406d07c0_child* child = (Struct_1406d07c0_child*)head->childHead;  // src: GUESS (medium)
    if (child) {
        do {
            void** link = (void**)&child->next;  // src: GUESS (medium)
            child = (Struct_1406d07c0_child*)*link;
            *link = 0;
            Struct_1406d07c0_childHead* childHead = (Struct_1406d07c0_childHead*)head->childHead;  // src: GUESS (medium)
            if (childHead)
                sub_1406d07c0(childHead, 1);
            head->childHead = child;
        } while (child);
    }
    head->unk00 = 0;
    return list;  // src: GUESS (low)
}
