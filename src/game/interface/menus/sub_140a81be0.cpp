// name: ArrayDeleteSized_0x30  // src: GUESS (confidence: low) (sized array delete with 0x30 element stride, large-block base recovery, tail-call to free)
// sub_140a81be0: cloned from sub_14128a8c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a81be0: sized deallocate (element size 0x30); large blocks (>= 0x1000 bytes) step back to the stored base
// pointer (bytes += 0x27 padding), then tail-call the free routine with (ptr, bytes).

// Opaque_140a81be0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81be0_unused;
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void* memBlock /* src: GUESS (low) */, unsigned long long bytes /* src: GUESS (low) */);  // 1415a743c

extern "C" void sub_140a81be0(Opaque_140a81be0_unused* unused /* src: GUESS (high) */, char* block /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long bytes = 0x30 * count;  // src: GUESS (medium)
    if (bytes >= 0x1000) {
        // large block: the allocation base is stored 8 bytes before the user pointer
        char* base = *(char**)(block - 8);  // src: GUESS (medium)
        bytes += 0x27;
        if ((unsigned long long)(block - base - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        block = base;
    }
    operator_delete_sized(block, bytes);
}
