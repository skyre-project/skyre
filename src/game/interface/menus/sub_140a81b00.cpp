// name: std::allocator<T>::deallocate  // src: GUESS (confidence: medium) (frees count*0x58 bytes via sub_1415a743c with large-block header check; allocator-shaped)
// sub_140a81b00: cloned from sub_14013b4d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a81b00: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x58

// Opaque_140a81b00_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81b00_ptr;

// Opaque_140a81b00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a81b00_self;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
// Frees a block; blocks of 0x1000 bytes or more carry a header pointer that is validated before the free.
static __forceinline void VecFree(char* p /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);  // src: GUESS (medium) (header pointer stored just before the block)
        if ((unsigned long long)(p - h - 8) <= 0x1f)
            p = h;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_140a81b00(Opaque_140a81b00_self* self, Opaque_140a81b00_ptr* ptr /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    VecFree((char*)ptr, count * 0x58);
}
