// name: DispatchToRegisteredHandlers  // src: GUESS (confidence: low) (scans a global array matching an int id at offset 0, calls vfunc slot 2 on the entry at +0x40 and a )
// sub_14012a390 (SkyrimSE.exe 1.7.104.0): walks global table, invokes vfunc on matching entries (structure from Ghidra)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14012a390_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a390_e {
    int eventID;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    void* handler;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    void* next;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14012a390_e) == 0x60, "Struct_14012a390_e layout");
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
extern "C" unsigned char BSPlatform_DispatchEventToHandlers(void* a, int b, void* c, int d);  // 140129e60
extern "C" unsigned char sub_14012a390(int id, void* arg, int flags) {
    unsigned char hit = 0;
    unsigned i = 0;
    if (g_TESFileContainer_KillAll_BSTArrayBase) {
        do {
            Struct_14012a390_e* e = (Struct_14012a390_e*)((char**)g_pEntry_3)[i];
            if (id == e->eventID) {
                void** o = (void**)e->handler;
                if (o) {
                    int tmp = flags;
                    ((void (*)(void*, int*, void*, int*))((*(void***)o)[2]))(o, &id, arg, &tmp);
                }
                if (e->next) BSPlatform_DispatchEventToHandlers(e->next, id, arg, flags);
                hit = 1;
            }
            ++i;
        } while (i < g_TESFileContainer_KillAll_BSTArrayBase);
    }
    return hit;
}
