// name: AllocateTreeHeadNode  // src: GUESS (confidence: medium) (allocates 0x48 bytes, self-links three pointers, sets isnil/color flags 0x101, matching an MSVC std:)
// sub_140124e50 (SkyrimSE.exe 1.7.104.0): allocates 0x48-byte tree sentinel, self-linked, flags 0x101
#include <stddef.h>

namespace {
// Struct_140124e50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124e50_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140124e50_p) == 0x20, "Struct_140124e50_p layout");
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

extern "C" void* sub_140124e50(void) {
    Struct_140124e50_p* p = (Struct_140124e50_p*)MemoryManager_AllocAligned_0ec50(0x48);
    p->unk00 = p;
    p->unk08 = p;
    p->unk10 = p;
    p->unk18 = 0x101;
    return p;
}
