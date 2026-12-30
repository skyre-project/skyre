// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (destroys each entry in buffer at +0x1818, then zeroes count fields; no callers)
// Clears a scatter table's entries and resets its buffer and counts.
#include <stdint.h>

namespace {
// Struct_1412b7610_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b7610_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7610_self_2) == 0x8, "Struct_1412b7610_self_2 layout");
}

namespace {
// Struct_1412b7610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7610_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x1808];
    void* entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7610_self) == 0x1820, "Struct_1412b7610_self layout");
}

extern "C" void EmptyFunction_b7830(void*, void*);  // 1412b7830

namespace {
struct Entry {
    uint64_t a;
    uint64_t b;
    void* c;
    ~Entry() {
        if (c) {
            EmptyFunction_b7830(this, &b);
            c = nullptr;
        }
    }
};
}  // namespace

extern "C" void sub_1412b7610(Struct_1412b7610_self* self) {
    Entry* p = (Entry*)self->entries;
    if (p) {
        uint32_t count = ((Struct_1412b7610_self_2*)self)->count;
        if (count) {
            do {
                --count;
                p->~Entry();
                ++p;
            } while (count);
            *(uint64_t*)&((Struct_1412b7610_self_2*)self)->count = 0;
            self->entries = nullptr;
            self->unk0C = 0;
            return;
        }
        *(uint64_t*)&((Struct_1412b7610_self_2*)self)->count = 0;
        self->entries = nullptr;
        self->unk0C = 0;
    } else {
        *(uint64_t*)&((Struct_1412b7610_self_2*)self)->count = 0;
        self->unk0C = 0;
    }
}
