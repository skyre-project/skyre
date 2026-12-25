// name: UnregisterStaticEntry  // src: GUESS (confidence: low) (linear search of a global pointer array by first int key, then erases the match via shift helper and)
// sub_14012a280 (SkyrimSE.exe 1.7.104.0): find-and-erase entry in global table by key (shift via sub_140ce0980), structure from Ghidra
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

extern "C" void* DAT_14369ae78;
extern "C" unsigned int DAT_14369ae88;
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* arr, size_t idx, size_t next, size_t rem, size_t sz);  // 140ce0980
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void sub_14012a280(int* key) {
    unsigned i = 0;
    if (!g_TESFileContainer_KillAll_BSTArrayBase) return;
    for (;;) {
        int* e = (int*)((void**)g_pEntry_3)[i];
        if (*key == *e) break;
        ++i;
        if (g_TESFileContainer_KillAll_BSTArrayBase <= i) return;
    }
    BSTArrayBase_MoveItems(&g_TESFileContainer_KillAll_BSTArrayBase, g_pEntry_3, i, i + 1, g_TESFileContainer_KillAll_BSTArrayBase - i - 1, 8);
    g_TESFileContainer_KillAll_BSTArrayBase = g_TESFileContainer_KillAll_BSTArrayBase - 1;
}
