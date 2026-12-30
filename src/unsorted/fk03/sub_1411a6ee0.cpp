// name: png_free  // src: LIBPNG (frees with the png struct's free function, else with free; does nothing for null)
// sub_1411a6ee0: free memory via custom deallocator at +0x430 or CRT free

namespace {
// Struct_1411a6ee0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a6ee0_a1 {
    unsigned char _pad_0[0x430];
    unsigned char freeCallback[0x8];  // 430  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a6ee0_a1) == 0x438, "Struct_1411a6ee0_a1 layout");
}
extern "C" void crt_free(void* ptr);  // 1415a9a02

extern "C" void sub_1411a6ee0(Struct_1411a6ee0_a1* allocator /* src: GUESS (medium) */, void* memory /* src: GUESS (medium) */) {
    if (allocator && memory) {
        void (*fn)(void*, void*) = *(void (**)(void*, void*))allocator->freeCallback;
        if (fn)
            fn(allocator, memory);
        else
            crt_free(memory);
    }
}
