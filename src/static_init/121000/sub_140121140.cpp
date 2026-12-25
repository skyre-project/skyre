// name: MemoryManager::Free_ScrapAllocatorThunk  // src: GUESS (confidence: medium) (passes three arguments to MemoryManager sub_140cde4a0 with 0 and false)
// sub_140121140 (SkyrimSE.exe 1.7.104.0): forwards to 5-arg callee with r9=0 and byte 0 on stack
#include <stddef.h>
#include "types/MemoryManager.h"
struct Opaque_140121140_b;
struct Opaque_140121140_c;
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

extern "C" void MemoryManager_func_de4a0(MemoryManager* a, void* b, void* c, int d, bool e);  // 140cde4a0
extern "C" void sub_140121140(MemoryManager* a, Opaque_140121140_b* b, Opaque_140121140_c* c) {
    MemoryManager_func_de4a0(a, b, c, 0, false);
}
