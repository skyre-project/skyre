// name: Vector_ReplaceBuffer  // src: GUESS (confidence: medium) (destroys 0xf8-byte elements, frees the old block via MSVC allocator, then installs a new begin/end/c)
// sub_14011eb30 (SkyrimSE.exe 1.7.104.0): vector element reset: dtor per 0xf8 element, block free, install new range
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

extern "C" void MarketplaceContentCollection_dtor_bfad0(void* e);  // 1415bfad0
extern "C" void sub_14011eb30(char** v, char* nf, long long nlast, long long nend) {
    char* b = v[0];
    if (b) {
        if (b != v[1]) {
            do { MarketplaceContentCollection_dtor_bfad0(b); b += 0xf8; } while (b != v[1]);
            b = v[0];
        }
        long long cnt = (v[2] - b) / 0xf8;
        msvc_free_block(b, (size_t)(cnt * 0xf8));
    }
    v[0] = nf;
    v[1] = nf + nlast * 0xf8;
    v[2] = nf + nend * 0xf8;
}
