// name: ResetListHead  // src: GUESS (confidence: low) (if head pointer *p non-null, optionally releases via sub_140ce0ed0, then zeroes dword at +0x10 a cou)
// sub_140137350 (SkyrimSE.exe 1.7.104.0): if head set: release via sub_140ce0ed0 when flag set, zero dword +0x10
#include <stddef.h>

namespace {
// Struct_140137350_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140137350_p {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
};
static_assert(sizeof(Struct_140137350_p) == 0x14, "Struct_140137350_p layout");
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

extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void sub_140137350(Struct_140137350_p* p, char flag) {
    if (*(void**)p) {
        if (flag) BSTArrayHeapAllocator_Deallocate(p);
        p->unk10 = 0;
    }
}
