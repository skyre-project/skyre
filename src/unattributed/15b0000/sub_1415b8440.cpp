// name: FreeBlockReturnZero  // src: GUESS (confidence: low) (single free call on argument, then returns 0; no class context)
// sub_1415b8440: releases its argument via free() (IAT call) and returns 0.

// Opaque_1415b8440_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b8440_block;
extern "C" __declspec(dllimport) void free(void* p);

extern "C" long long sub_1415b8440(Opaque_1415b8440_block* block /* src: GUESS (low) */) {
    free(block);
    return 0;
}
