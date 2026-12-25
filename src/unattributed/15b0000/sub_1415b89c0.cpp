// name: MemoryManager_Free  // src: GUESS (confidence: low) (single-arg wrapper that calls free on its argument and returns 0; no callers or class context)
// sub_1415b89c0: calls free(a1) via IAT, returns 0.
#include <windows.h>
#include <stddef.h>

// Opaque_1415b89c0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b89c0_block;

extern "C" __declspec(dllimport) void free(void* p);

extern "C" long long sub_1415b89c0(Opaque_1415b89c0_block* block /* src: GUESS (medium) */) {
    free(block);
    return 0;
}
