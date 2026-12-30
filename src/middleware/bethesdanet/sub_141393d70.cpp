// name: bnet::SmallVector::DestroyInline30_141393d70  // src: GUESS (confidence: medium) (Iterates a 0x20-byte entry array at +0x30 (count at +0x18), calling each entry's fn(+8) on its data(+0) and zeroing data)
// Iterates a 0x20-byte entry array at +0x30 (count at +0x18), calling each entry's fn(+8) on its data(+0) and zeroing data.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141393d70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393d70_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char entries[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141393d70_a1) == 0x38, "Struct_141393d70_a1 layout");
}

namespace {
struct Guard {
    ~Guard() {}
};
struct Ent {
    void* a;
    void (*fn)(void*);
    void* p[2];
};
}

extern "C" void sub_141393d70(Struct_141393d70_a1* self /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long i = 0;
    if (self->entryCount) {
        Ent* e = (Ent*)&self->entries;
        do {
            void (*f)(void*) = e->fn;
            if (f)
                f(e->a);
            e->a = 0;
            ++i;
            ++e;
        } while (i < self->entryCount);
    }
}
