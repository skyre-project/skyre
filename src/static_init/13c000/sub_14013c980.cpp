// name: ReplaceVectorStorage  // src: GUESS (confidence: low) (destroys elements via slot0, frees old block, then repoints begin/end/capacity to new buffer)
// sub_14013c980 (SkyrimSE.exe 1.7.104.0): vector<0xe8> teardown: slot0(elem,0) per element, block free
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

extern "C" void sub_14013c980(char** v, char* nf, long long nlast, long long nend) {
    char* b = v[0];
    if (b) {
        if (b != v[1]) {
            do { vdel0(b, 0); b += 0xe8; } while (b != v[1]);
            b = v[0];
        }
        size_t cap = ((size_t)(v[2] - b) / 0xe8) * 0xe8;
        msvc_free_block(b, cap);
    }
    v[0] = nf;
    v[1] = nf + nlast * 0xe8;
    v[2] = nf + nend * 0xe8;
}
