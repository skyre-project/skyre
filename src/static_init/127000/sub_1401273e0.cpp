// name: PointerVector_Destroy  // src: GUESS (confidence: low) (frees each element pointer, then the MSVC-style block, then zeroes begin/end/capacity)
// sub_1401273e0 (SkyrimSE.exe 1.7.104.0): vector<T*> teardown: release each element (size 1), free block, reset
#include <stddef.h>
extern "C" {
void* memcpy(void* d, const void* s, size_t n);
void* memmove(void* d, const void* s, size_t n);
void* memset(void* d, int c, size_t n);
int memcmp(const void* a, const void* b, size_t n);
void operator_delete_sized(void* p, size_t n);          // deallocate(p, bytes) (MSVC allocator free)
void* MemoryManager_AllocAligned_0ec50(size_t n);                  // allocate(bytes)
__declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char* what);
__declspec(dllimport) __declspec(noreturn) void _Xbad_function_call();
}
typedef void (*VDelFn)(void*, bool);
// virtual slot helpers (slot index = byte offset / 8)
static inline void vdel(void* o, bool f) { ((VDelFn)((*(void***)o)[4]))(o, f); }
static inline void vdel0(void* o, int f) { ((void (*)(void*, int))((*(void***)o)[0]))(o, f); }
// MSVC _Deallocate shape: blocks >0xfff keep their base pointer in the word before the block
static inline void msvc_free_block(char* p, size_t n) {
    char* q = p;
    if (n > 0xfff) {
        q = *(char**)(p - 8);
        n += 0x27;
        if ((size_t)(p - q - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(q, n);
}

extern "C" void sub_1401273e0(void*** v) {
    void** f = v[0];
    size_t n = (size_t)((char*)v[1] - (char*)f) >> 3;
    for (size_t i = 0; i < n; ++i) operator_delete_sized(f[i], 1);
    if (f) {
        msvc_free_block((char*)f, (size_t)((char*)v[2] - (char*)f) & ~(size_t)7);
        v[0] = v[1] = v[2] = 0;
    }
}
