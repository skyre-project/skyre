// name: Heap_DeallocateArray0x30  // src: GUESS (confidence: low) (frees 0x30*count bytes, unwinds a stored base pointer for large blocks, then calls the sized free)
// sub_140a81b90: cloned from sub_14128a8c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a81b90: sized deallocate (element size 0x30); large blocks (>= 0x1000 bytes) step back to the stored base
// pointer (bytes += 0x27 padding), then tail-call the free routine with (ptr, bytes).

// Opaque_140a81b90_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81b90_unused;
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c

extern "C" void sub_140a81b90(Opaque_140a81b90_unused* unused /* src: GUESS (high) */, char* block /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long bytes = 0x30 * count;  // src: GUESS (medium) total byte size of the array
    if (bytes >= 0x1000) {
        // large blocks store their real allocation base just before the user pointer
        char* base = *(char**)(block - 8);  // src: GUESS (medium)
        bytes += 0x27;
        // reject a block whose stored base is more than 0x1f bytes behind it
        if ((unsigned long long)(block - base - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        block = base;
    }
    operator_delete_sized(block, bytes);
}
