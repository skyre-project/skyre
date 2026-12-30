// name: bnet::FixedVector<OwnedPointer>::Destroy_Inline_141428ef0  // src: GUESS (confidence: medium) (releases each owned pointer inside the vector)
// Iterates a counted {arg, fn} table at +0x20 (count at +0x18), calling fn(arg) and clearing arg.
#include <stddef.h>

namespace {
// Struct_141428ef0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428ef0_base {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141428ef0_base) == 0x28, "Struct_141428ef0_base layout");
}

extern "C" void sub_141428ef0(void* self /* src: GUESS (high) */) {
    try {
        Struct_141428ef0_base* base = (Struct_141428ef0_base*)self;
        unsigned long long i = 0;
        if (base->entryCount != 0) {
            void** e = (void**)&base->entries;
            do {
                void (*fn)(void*) = (void (*)(void*))e[1];
                if (fn)
                    fn(e[0]);
                e[0] = 0;
                ++i;
                e += 2;
            } while (i < base->entryCount);
        }
    } catch (...) {
        throw;
    }
}
