// name: bnet::SmallVector::DestroyInline30_141393de0  // src: GUESS (confidence: medium) (Walks a 0x20-stride array at a1+0x30 (count at a1+0x18): calls fn(ctx) if set, then clears ctx)
// Walks a 0x20-stride array at a1+0x30 (count at a1+0x18): calls fn(ctx) if set, then clears ctx.

namespace {
// Struct_141393de0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393de0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char entries[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141393de0_a1) == 0x38, "Struct_141393de0_a1 layout");
}
extern "C" void sub_141393de0(Struct_141393de0_a1* callbacks /* src: GUESS (low) */) {
    unsigned long long i = 0;
    if (callbacks->entryCount) {
        char* p = (char*)&callbacks->entries;
        do {
            void (*f)(void*) = *(void (**)(void*))(p + 8);
            if (f)
                f(*(void**)p);
            *(void**)p = 0;
            ++i;
            p += 0x20;
        } while (i < callbacks->entryCount);
    }
}
