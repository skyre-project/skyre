// name: ReleaseGlobalObjectArray  // src: GUESS (confidence: low) (loops over 0x170-byte elements calling a per-element teardown, then frees the global array and zeroe)
// sub_140123930 (SkyrimSE.exe 1.7.104.0): global object-array teardown (stride 0x170) then reset of DAT_14369ade8/adf8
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

extern "C" void* DAT_14369ade8;
extern "C" unsigned int DAT_14369adf8;
extern "C" void MarketplaceContent_dtor_bdb80(void* e);  // 1415bdb80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void sub_140123930(void) {
    if (g_pRecord_2) {
        if (g_ShutdownGlobalRecordArray_BSTArrayBase) {
            char* e = (char*)g_pRecord_2;
            unsigned n = g_ShutdownGlobalRecordArray_BSTArrayBase;
            do { MarketplaceContent_dtor_bdb80(e); e += 0x170; } while (--n);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
        g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
    }
}
