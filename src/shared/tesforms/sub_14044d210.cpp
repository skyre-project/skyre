// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks capacity entries, unlinks used ones, zeroes count and buffer pointer at +0x1818)
// sub_14044d210 -- clear a hash map with an external entry buffer (+0x1818): for each of the
// +0x04 capacity entries (0x18 bytes: key, value at +8, chain link at +0x10) that is in use,
// destroy the value (no-op), unlink it and release the key; then zero capacity/free counts
// (+0x04/+0x08), the buffer pointer and the +0x0C field.

namespace {
// Struct_14044d210_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044d210_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14044d210_self_2) == 0x8, "Struct_14044d210_self_2 layout");
}

namespace {
// Struct_14044d210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044d210_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_14044d210_self) == 0x1820, "Struct_14044d210_self layout");
}
extern "C" void EmptyFunction_4d3c0(void*, void*);  // 14044d3c0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
struct Entry {
    void* key;
    void* value;
    Entry* next;
};
}

extern "C" void sub_14044d210(Struct_14044d210_self* self) noexcept {
    Entry* buffer = (Entry*)self->unk1818;  // src: GUESS (medium) entry buffer at +0x1818
    if (buffer) {
        unsigned remaining = ((Struct_14044d210_self_2*)self)->unk04;  // src: GUESS (medium) capacity count at +0x04
        while (remaining) {
            --remaining;
            // Only entries with a chain link are in use.
            if (buffer->next) {
                EmptyFunction_4d3c0(buffer, &buffer->value);
                buffer->next = 0;
                BSFixedString_Release(buffer);
            }
            ++buffer;
        }
        *(unsigned long long*)&((Struct_14044d210_self_2*)self)->unk04 = 0;
        self->unk1818 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_14044d210_self_2*)self)->unk04 = 0;
        self->unk0C = 0;
    }
}
