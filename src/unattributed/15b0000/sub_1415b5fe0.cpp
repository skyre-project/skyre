// name: FreeBlock  // src: GUESS (confidence: low) (single call to free on its argument, returns 0; unattributed folder, no callers)
// sub_1415b5fe0: calls free(a1) via IAT import and returns 0.

// Opaque_1415b5fe0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b5fe0_block;
extern "C" __declspec(dllimport) void free(void* p);

extern "C" long long sub_1415b5fe0(Opaque_1415b5fe0_block* block /* src: GUESS (medium) */) {
    free(block);
    return 0;
}
