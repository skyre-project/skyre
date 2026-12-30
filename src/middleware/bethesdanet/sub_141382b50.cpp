// name: bnet::FixedVector<OwnedPointer>::Destroy_Inline_141382b50  // src: GUESS (confidence: medium) (releases each owned pointer inside the vector)
// sub_141382b50: for each {arg,fn} entry at a1+0x20 (count at a1+0x18): if fn call fn(arg); arg=0.

namespace {
// Struct_141382b50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382b50_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141382b50_a1) == 0x28, "Struct_141382b50_a1 layout");
}
extern "C" void sub_141382b50(Struct_141382b50_a1* self /* src: GUESS (medium) */) {
    unsigned long long i = 0;
    try {
        if (self->entryCount) {
            char* p = (char*)&self->entries;
            do {
                void (*f)(void*) = *(void (**)(void*))(p + 8);
                if (f)
                    f(*(void**)p);
                *(void**)p = 0;
                ++i;
                p += 0x10;
            } while (i < self->entryCount);
        }
    } catch (...) {
        throw;
    }
}
