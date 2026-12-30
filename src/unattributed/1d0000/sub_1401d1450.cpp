// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks hash buckets popping chained entries, calls two virtual slots per entry, zeroes count; called )
// sub_1401d1450 -- for each bucket i < this[+8]: while bucket non-empty: pop head pp, vslot4(this,pp), vslot6(this,pp); end: this[+0x18]=0.

namespace {
// Struct_1401d1450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d1450_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int itemCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401d1450_self) == 0x20, "Struct_1401d1450_self layout");
}

namespace {
// Struct_1401d1450_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d1450_entry {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d1450_entry) == 0x8, "Struct_1401d1450_entry layout");
}

extern "C" void sub_1401d1450(Struct_1401d1450_self* self /* src: GUESS (high) */) {
    if (self->bucketCount != 0) {
        unsigned int bucket = 0;  // src: GUESS (medium) loop index over hash buckets
        do {
            // drain each bucket's chain, releasing entries through the vtable hooks
            while (((void**)((void**)self)[2])[bucket] != 0) {
                Struct_1401d1450_entry* entry = (Struct_1401d1450_entry*)((void**)((void**)self)[2])[bucket];  // src: GUESS (medium) popped list head
                ((void**)((void**)self)[2])[bucket] = entry->next;
                ((void (*)(void*, void*))((void**)self->unk00)[0x20 / 8])(self, entry);
                ((void (*)(void*, void*))((void**)self->unk00)[0x30 / 8])(self, entry);
            }
            bucket = bucket + 1;
        } while (bucket < self->bucketCount);
    }
    self->itemCount = 0;
}
