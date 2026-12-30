// name: bnet::FixedVector<OwnedPointer>::Destroy_Inline_141428e80  // src: GUESS (confidence: medium) (releases each owned pointer inside the vector)
// Walks a 16-byte-entry array at +0x20 (count at +0x18), calling each non-null fn(arg) and zeroing arg.

namespace {
// Struct_141428e80_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141428e80_p_2 {
    unsigned char _pad_0[0x18];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141428e80_p_2) == 0x20, "Struct_141428e80_p_2 layout");
}

namespace {
// Struct_141428e80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428e80_p {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141428e80_p) == 0x28, "Struct_141428e80_p layout");
}
extern "C" void sub_141428e80(Struct_141428e80_p* p) {
    try {
        size_t i = 0;
        if (*(size_t*)((Struct_141428e80_p_2*)p)->entryCount) {
            char* e = (char*)&p->entries;
            do {
                void (*f)(void*) = *(void (**)(void*))(e + 8);
                if (f)
                    f(*(void**)e);
                *(void**)e = 0;
                ++i;
                e += 0x10;
            } while (i < *(size_t*)((Struct_141428e80_p_2*)p)->entryCount);
        }
    } catch (...) {
        throw;
    }
}
