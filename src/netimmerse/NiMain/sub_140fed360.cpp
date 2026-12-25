// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets draining chains, calls two virtual hooks per entry, zeroes count at +0x18; destru)

namespace {
// Struct_140fed360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed360_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned int unk18;                 // 18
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
    Struct_140fed360_entry* unk00;  // 00
};
static_assert(sizeof(Struct_140fed360_entry) == 0x8, "Struct_140fed360_entry layout");
}
extern "C" void sub_140fed360(Struct_140fed360_self* self) {
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    if (self->unk08 == 0) {
        self->unk18 = 0;
        return;
    }
    do {
        size_t bucketOffset = (size_t)bucketIndex * 8;  // src: GUESS (medium)
        // Drain each bucket's chain: unlink the head, then run the two virtual hooks on it.
        while (*(void**)(self->unk10 + bucketOffset) != 0) {
            void** slot = (void**)(self->unk10 + bucketOffset);  // src: GUESS (medium)
            Struct_140fed360_entry* entry = (Struct_140fed360_entry*)*slot;  // src: GUESS (medium)
            *slot = entry->unk00;
            (*(void (**)(void*, void*))(*(char**)self + 0x20))(self, entry);
            (*(void (**)(void*, void*))(*(char**)self + 0x30))(self, entry);
        }
        bucketIndex = bucketIndex + 1;
    } while (bucketIndex < self->unk08);
    self->unk18 = 0;
}
