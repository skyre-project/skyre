// name: LZ4_freeStream  // src: GUESS (confidence: high) (LZ4: free(stream), returns 0)
// sub_1415b8fb0: free(a1); return 0;

// Opaque_1415b8fb0_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b8fb0_memory;
extern "C" __declspec(dllimport) void free(void* p);

extern "C" int sub_1415b8fb0(Opaque_1415b8fb0_memory* memory /* src: GUESS (medium) */) {
    free(memory);
    return 0;
}
