// name: std::allocator<T>::deallocate  // src: GUESS (confidence: medium) (frees count*0x40 bytes via aligned-free path; no class-specific logic)
// sub_140a81b40: cloned from sub_140131890 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a81b40: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x40

// Opaque_140a81b40_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81b40_ptr;

// Opaque_140a81b40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81b40_self;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
static __forceinline void VecFree(char* p /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);  // src: GUESS (low) (aligned-allocation header pointer)
        if ((unsigned long long)(p - h - 8) <= 0x1f)
            p = h;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_140a81b40(Opaque_140a81b40_self* self, Opaque_140a81b40_ptr* ptr /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    VecFree((char*)ptr, count * 0x40);
}
