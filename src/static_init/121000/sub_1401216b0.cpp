// name: ForwardToGlobalVirtual12  // src: GUESS (confidence: low) (thin wrapper; calls vtable slot 12 of a global object with args a, c, d, and -2)
// sub_1401216b0 (SkyrimSE.exe 1.7.104.0): vtable slot12 call on global object; 5th stack arg is -2 (not an EH frame)
#include <stddef.h>
#include "global_names.h"  // global names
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

extern "C" void* DAT_143275ae0;
extern "C" void sub_1401216b0(void* a, void* b, void* c, void* d) {
    void* g = GMemory_pGlobalHeap;
    ((void (*)(void*, void*, void*, void*, void*))((*(void***)g)[12]))(g, a, c, d, (void*)(intptr_t)-2);
}
