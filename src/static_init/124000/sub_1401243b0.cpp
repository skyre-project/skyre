// name: std::_Tree::_Erase  // src: GUESS (confidence: medium) (recursive map-node teardown, frees SSO string at +0x20 and 0x48-byte node)
// sub_1401243b0 (SkyrimSE.exe 1.7.104.0): recursive std::map node teardown (structure from Ghidra)
#include <stddef.h>
#include "public_slots.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_msvc_free_block_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_msvc_free_block_p {
    char* unk00;                        // 00
};
}

namespace {
// Struct_1401243b0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401243b0_n {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    signed char isNil;  // +19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
    char* keyText;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char keyLength[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keyCapacity[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401243b0_n) == 0x40, "Struct_1401243b0_n layout");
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
static inline void vdel(void* o, bool f) { ((VDelFn)(*(const StdFunctionImpl_vtbl**)o)->DeleteThis)(o, f); }  // class: GUESS (confidence: medium) (read, not recorded)
static inline void vdel0(void* o, int f) { ((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)o)->DeletingDtor)(o, f); }
// MSVC _Deallocate shape: blocks >0xfff keep their base pointer in the word before the block
static inline void msvc_free_block(char* p, size_t n) {
    char* q = p;
    if (n > 0xfff) {
        q = ((Struct_msvc_free_block_p*)p)[-1].unk00;
        n += 0x27;
        if ((size_t)(p - q - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(q, n);
}

extern "C" void* DAT_14369ae40;
extern "C" void sub_1401243b0(void* hdr, char* node) {
    Struct_1401243b0_n* n = (Struct_1401243b0_n*)node;
    for (;;) {
        if (n->isNil) return;
        sub_1401243b0((void*)&g_pMapNode, n->right);
        size_t cap = *(size_t*)&n->keyCapacity;
        char* left = n->left;
        if (cap > 0xf) msvc_free_block(n->keyText, cap + 1);
        *(size_t*)&n->keyLength = 0;
        *(size_t*)&n->keyCapacity = 0xf;
        *(char*)&n->keyText = 0;
        operator_delete_sized(n, 0x48);
        n = (Struct_1401243b0_n*)left;
    }
}
