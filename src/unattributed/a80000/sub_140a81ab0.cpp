// name: std::allocator<T*>::deallocate  // src: GUESS (confidence: medium) (frees count*8 bytes via VecFree, which recovers large-block base pointers at p-8)
// sub_140a81ab0: cloned from sub_14010d550 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a81ab0: std::allocator<T*>::deallocate(this, ptr, count)

// Opaque_140a81ab0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81ab0_ptr;

// Opaque_140a81ab0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81ab0_self;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
static __forceinline void VecFree(char* p, unsigned long long bytes) {
    // Large blocks (>= 0x1000) store their real base pointer at p-8.
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);
        if ((unsigned long long)(p - h - 8) <= 0x1f)
            p = h;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_140a81ab0(Opaque_140a81ab0_self* self /* src: GUESS (high) */, Opaque_140a81ab0_ptr* ptr /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    // count is an element count; each element is a pointer (8 bytes).
    VecFree((char*)ptr, count * 8);
}
