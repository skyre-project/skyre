// name: StringMap_LowerBound  // src: GUESS (confidence: medium) (std::string key SSO compare walks a red-black tree from header, returns lower_bound node via out-par)
// sub_1401252f0 (SkyrimSE.exe 1.7.104.0): std::map lower_bound with memcmp key compare (structure from Ghidra)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401252f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401252f0_node {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* key;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char keyLength[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keyCapacity[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401252f0_node) == 0x40, "Struct_1401252f0_node layout");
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

extern "C" void* DAT_14369ae40;
extern "C" int memcmp(const void*, const void*, size_t);
extern "C" void** sub_1401252f0(void* out, char** key) {
    void** end = (void**)g_pMapNode;
    Struct_1401252f0_node* node = (Struct_1401252f0_node*)((void**)g_pMapNode)[1];
    if (((char*)node)[0x19] == 0) {
        do {
            char* kd = key[3] > (char*)0xf ? (char*)key[0] : (char*)key;
            size_t klen = (size_t)key[2];
            char* nd = *(size_t*)&node->keyCapacity > 0xf ? node->key : (char*)&node->key;
            size_t nlen = *(size_t*)&node->keyLength;
            size_t mn = nlen < klen ? nlen : klen;
            int c = memcmp(nd, kd, mn);
            char* next;
            if (c == 0) {
                if (nlen < klen) next = node->right;
                else { end = (void**)node; next = node->left; }
            } else if (c < 0) {
                next = node->right;
            } else {
                end = (void**)node; next = node->left;
            }
            node = (Struct_1401252f0_node*)next;
        } while (((char*)node)[0x19] == 0);
    }
    *(void***)out = end;
    return (void**)out;
}
