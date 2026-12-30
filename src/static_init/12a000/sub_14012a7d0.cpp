// name: CloneChildAt0x38  // src: GUESS (confidence: low) (reads src+0x38 object, calls its vtable slot0 clone with dst, stores result at dst+0x38)
// sub_14012a7d0 (SkyrimSE.exe 1.7.104.0): clones src child via vtable slot0 into dst+0x38
#include <stddef.h>

namespace {
// Struct_14012a7d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a7d0_dst {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a7d0_dst) == 0x40, "Struct_14012a7d0_dst layout");
}

namespace {
// Struct_14012a7d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a7d0_src {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a7d0_src) == 0x40, "Struct_14012a7d0_src layout");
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

extern "C" void sub_14012a7d0(Struct_14012a7d0_dst* dst, Struct_14012a7d0_src* src) {
    void** o = (void**)src->target;
    if (o) {
        void* r = ((void* (*)(void*, void*))((*(void***)o)[0]))(o, dst);
        dst->target = r;
    }
}
