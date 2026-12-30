// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets draining chains, calls two virtual hooks per entry, zeroes count at +0x18; destru)

namespace {
// Struct_140fed360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed360_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140fed360_self) == 0x20, "Struct_140fed360_self layout");
}

namespace {
struct Struct_140fed360_entry;
}

namespace {
// Struct_140fed360_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed360_entry {
    Struct_140fed360_entry* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed360_entry) == 0x8, "Struct_140fed360_entry layout");
}
extern "C" void sub_140fed360(Struct_140fed360_self* self) {
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    if (self->bucketCount == 0) {
        self->count = 0;
        return;
    }
    do {
        size_t bucketOffset = (size_t)bucketIndex * 8;  // src: GUESS (medium)
        // Drain each bucket's chain: unlink the head, then run the two virtual hooks on it.
        while (*(void**)(self->buckets + bucketOffset) != 0) {
            void** slot = (void**)(self->buckets + bucketOffset);  // src: GUESS (medium)
            Struct_140fed360_entry* entry = (Struct_140fed360_entry*)*slot;  // src: GUESS (medium)
            *slot = entry->next;
            (*(void (**)(void*, void*))(*(char**)self + 0x20))(self, entry);
            (*(void (**)(void*, void*))(*(char**)self + 0x30))(self, entry);
        }
        bucketIndex = bucketIndex + 1;
    } while (bucketIndex < self->bucketCount);
    self->count = 0;
}
