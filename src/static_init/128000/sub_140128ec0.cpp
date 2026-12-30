// name: std_tree_CreateHeadNode  // src: GUESS (confidence: medium) (allocates 0x30 bytes, self-links three pointers, sets isnil-style flag 0x101; MSVC tree head)
// sub_140128ec0 (SkyrimSE.exe 1.7.104.0): allocates 0x30-byte tree sentinel, self-linked, flags 0x101
#include <stddef.h>

namespace {
// Struct_140128ec0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140128ec0_p {
    void* left;                        // 00  src: GUESS (medium)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned short nodeFlags;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140128ec0_p) == 0x20, "Struct_140128ec0_p layout");
}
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

extern "C" void* sub_140128ec0(void) {
    Struct_140128ec0_p* p = (Struct_140128ec0_p*)MemoryManager_AllocAligned_0ec50(0x30);
    p->left = p;
    p->parent = p;
    p->right = p;
    p->nodeFlags = 0x101;
    return p;
}
