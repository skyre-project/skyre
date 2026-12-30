// name: png_info_init_3  // src: LIBPNG (between matched neighbours of the same object 0.833; declared png_info_init_3)
// sub_1411972c0: if *slot is non-null and size < 0x168, reallocate via sub_1411a6db0 and store it; then zero 0x168 bytes.
#include <string.h>

namespace {
// Struct_1411972c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411972c0_slot {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411972c0_slot) == 0x8, "Struct_1411972c0_slot layout");
}

extern "C" void sub_1411a6db0(char* a);
extern "C" void sub_1411a6e60(void* a);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_1411972c0(Struct_1411972c0_slot* slot /* src: GUESS (high) */, size_t size /* src: GUESS (medium) */) {
    void* buffer = slot->buffer;  // src: GUESS (medium)
    if (buffer) {
        if (size < 0x168) {
            // Free the old block, then re-acquire a fresh one before zeroing.
            sub_1411a6e60(buffer);  // src: GUESS (low)
            buffer = ((char* (*)(char*))(void*)&sub_1411a6db0)((char*)2);
            slot->buffer = buffer;
        }
        return crt_memset(buffer, 0, 0x168);  // src: GUESS (low)
    }
    return buffer;  // src: GUESS (low)
}
