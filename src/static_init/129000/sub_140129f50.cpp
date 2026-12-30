// name: TESFileContainer::KillAll  // src: FO4_PDB (TESFileContainer::KillAll, exact hash of the masked bytes, unique on both sides)
// sub_140129f50 (SkyrimSE.exe 1.7.104.0): global object-table teardown: vdel per entry, free 0x60 blocks, reset count
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140129f50_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129f50_o {
    void* unk00;                        // 00
    unsigned char functorStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pendingFn;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    void* functorHolder;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140129f50_o) == 0x60, "Struct_140129f50_o layout");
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

extern "C" void* DAT_14369ae78;
extern "C" unsigned int DAT_14369ae88;
extern "C" unsigned char DAT_14369aca2;
extern "C" void FunctorHolder_dtor(void* p);  // 14012a430
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140129f50(void) {
    unsigned i = 0, cnt = g_TESFileContainer_KillAll_BSTArrayBase;
    if (cnt) {
        do {
            Struct_140129f50_o* o = (Struct_140129f50_o*)((char**)g_pEntry_3)[i];
            if (o) {
                if (o->functorHolder) FunctorHolder_dtor(o->functorHolder);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
                char* pendingFn = o->pendingFn;
                if (pendingFn) { vdel(pendingFn, pendingFn != (char*)&o->functorStorage); o->pendingFn = 0; }
                operator_delete_sized(o, 0x60);
                cnt = g_TESFileContainer_KillAll_BSTArrayBase;
            }
            ++i;
        } while (i < cnt);
    }
    if (g_pEntry_3) {
        BSTArrayHeapAllocator_Deallocate(&g_pEntry_3);
        g_TESFileContainer_KillAll_BSTArrayBase = 0;
    }
    g_InitGlobalTables_flag = 0;
}
