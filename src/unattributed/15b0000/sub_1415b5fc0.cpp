// name: FreeMemoryBlock  // src: GUESS (confidence: low) (single imported free call on its argument, returns 0; no callers to confirm)
// sub_1415b5fc0: frees its pointer argument via the imported free() and returns 0.

// Opaque_1415b5fc0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b5fc0_ptr;
extern "C" __declspec(dllimport) void free(void* p);

extern "C" long long sub_1415b5fc0(Opaque_1415b5fc0_ptr* ptr /* src: GUESS (high) */) {
    free(ptr);
    return 0;
}
