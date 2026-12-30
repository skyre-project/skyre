// name: ClearOwnedElementVector  // src: GUESS (confidence: medium) (loops 0x40-byte elements, deletes owned pointer at +0x38 via vtable slot 4, then resets end to begin)
// sub_140131400 (SkyrimSE.exe 1.7.104.0): vdel loop over 0x40-byte elements, then end=begin
#include <stddef.h>

namespace {
// Struct_140131400_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131400_b {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131400_b) == 0x40, "Struct_140131400_b layout");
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

extern "C" void sub_140131400(char** v) {
    char* e = v[1];
    Struct_140131400_b* b = (Struct_140131400_b*)v[0];
    if ((char*)b == e) { v[1] = (char*)b; return; }
    do {
        char* o = b->target;
        if (o) { vdel(o, o != (char*)b); *(void**)&b->target = 0; }
        ++b;
    } while ((char*)b != e);
    v[1] = v[0];
}
