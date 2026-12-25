// name: __ArrayUnwind  // src: GUESS (confidence: high) (loops count times stepping back by size and calling dtor, matching the MSVC CRT array-unwind helper)
#include "skd_ints.h"
// sub_1415a7eec -- MSVC CRT __ArrayUnwind(ptr, size, count, dtor): destroy the `count` already-constructed elements
// that precede `ptr`, last first (statically linked vcruntime code in retail; the dtor call is CFG-dispatched).
// Retail additionally guards the loop with an SEH filter that terminates on a nested exception.
extern "C" void __cdecl sub_1415a7eec(char* ptr /* src: GUESS (medium) */,
                                      size_t size /* src: GUESS (medium) */,
                                      size_t count /* src: GUESS (medium) */,
                                      void(__cdecl* dtor)(void*) /* src: GUESS (medium) */) {
    for (u64 i = 0; i != count; ++i) {  // src: GUESS (high)
        ptr -= size;
        dtor(ptr);
    }
}
