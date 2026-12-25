// name: VisitIndexedEntries  // src: GUESS (confidence: low) (loops over list entries, maps each via keyFn to an index, calls visitFn on self storage; stops on no)

namespace {
// Struct_1412165e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412165e0_self {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412165e0_self) == 0x20, "Struct_1412165e0_self layout");
}

namespace {
// Struct_1412165e0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412165e0_list {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412165e0_list) == 0x20, "Struct_1412165e0_list layout");
}
extern "C" bool sub_1412165e0(Struct_1412165e0_self* self /* src: GUESS (medium) */,
                              int (*keyFn)(void*) /* src: GUESS (low) */,
                              int (*visitFn)(void*) /* src: GUESS (low) */,
                              Struct_1412165e0_list* list /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high) loop index over list entries
    int r = 1;  // src: GUESS (medium) status; loop stops unless it stays 1
    if (list->unk18 == 0)
        return r == 1;
    do {
        if (r != 1)
            break;
        void** base = (void**)list->unk08;
        unsigned idx = keyFn(base + i);  // src: GUESS (medium) index returned by keyFn
        char* p = (char*)&self->unk18;  // src: GUESS (low) base pointer, inline or heap storage
        // a non-negative value at self+0x10 means the storage is a heap pointer
        if (self->unk10 >= 0)
            p = *(char**)p;
        r = visitFn((void**)p + idx);
        i++;
    } while (i < list->unk18);
    return r == 1;
}
