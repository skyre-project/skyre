// name: StaticInit_DestroyGlobalMap  // src: GUESS (confidence: medium) (walks a red-black header tree freeing 0x28 nodes, unregisters payloads, then frees header and object)
// sub_1401280d0 (SkyrimSE.exe 1.7.104.0): map destroy, header free, then object free (structure from Ghidra)
#include <stddef.h>

namespace {
// Struct_1401280d0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401280d0_n {
    unsigned char _pad_0[0x10];
    char* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    char* payload;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401280d0_n) == 0x30, "Struct_1401280d0_n layout");
}

namespace {
// Struct_1401280d0_pl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401280d0_pl {
    unsigned char _pad_0[0x10];
    unsigned char menuTexture[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1401280d0_pl) == 0x28, "Struct_1401280d0_pl layout");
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

extern "C" void ReleaseMenuTexture(void* p);  // 1415d4d00
extern "C" void std_Tree_clear_283a0(void* p);  // 1401283a0
extern "C" void* sub_1401280d0(void** hdr) {
    Struct_1401280d0_n* n = (Struct_1401280d0_n*)*(char**)*hdr;
    if ((char*)n != (char*)*hdr) {
        do {
            Struct_1401280d0_pl* pl = (Struct_1401280d0_pl*)n->payload;
            if (pl) {
                if (((char*)pl)[0xc] == 0) { pl->unk18 = 0; ReleaseMenuTexture((char*)&pl->menuTexture); pl->unk20 = 0; }
                operator_delete_sized(pl, 0x28);
            }
            n = (Struct_1401280d0_n*)n->next;
        } while ((char*)n != (char*)*hdr);
    }
    std_Tree_clear_283a0(hdr);
    std_Tree_clear_283a0(hdr);
    operator_delete_sized(*hdr, 0x30);
    operator_delete_sized(hdr, 0x18);
    return hdr;
}
