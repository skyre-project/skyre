// name: std::allocator<T*>::deallocate  // src: GUESS (confidence: medium) (frees n*8 bytes pointer-sized elements through the aligned-free helper, matching the deallocate comm)
// sub_14058fe10: cloned from sub_14010d550 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14058fe10: std::allocator<T*>::deallocate(this, ptr, count)

// Opaque_14058fe10_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058fe10_block;

// Opaque_14058fe10_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058fe10_self;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
static __forceinline void VecFree(char* block /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */) {
    if (size >= 0x1000) {
        size += 0x27;
        char* header = *(char**)(block - 8);  // src: GUESS (medium) (aligned-allocation header pointer stored 8 bytes before the block)
        if ((unsigned long long)(block - header - 8) <= 0x1f)
            block = header;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, size);
}

extern "C" void sub_14058fe10(Opaque_14058fe10_self* self, Opaque_14058fe10_block* block /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    VecFree((char*)block, count * 8);
}
