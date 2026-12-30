// name: UI_MarkdownText::DestroyRecordRange  // src: GUESS (confidence: medium) (frees the inner vector of each 0x58-byte record; the class's destructor and clear function call it)
// sub_14013c6e0 (SkyrimSE.exe 1.7.104.0): range teardown of 0x58-stride records (begin/end at +0x28/+0x38)
#include <stddef.h>

namespace {
// Struct_14013c6e0_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013c6e0_b_2 {
    unsigned char _pad_0[0x58];
    unsigned char nextElement[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14013c6e0_b_2) == 0x60, "Struct_14013c6e0_b_2 layout");
}

namespace {
// Struct_14013c6e0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013c6e0_b {
    unsigned char _pad_0[0x28];
    char* begin;                        // 28  src: GUESS (medium)
    void* end;                        // 30  src: GUESS (medium)
    void* capacityEnd;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013c6e0_b) == 0x40, "Struct_14013c6e0_b layout");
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

extern "C" void sub_14013c6e0(char* first, char* last) {
    for (Struct_14013c6e0_b* b = (Struct_14013c6e0_b*)first; (char*)b != last; b = (Struct_14013c6e0_b*)((Struct_14013c6e0_b_2*)b)->nextElement) {
        char* begin = b->begin;
        if (begin) {
            size_t cap = (*(size_t*)&b->capacityEnd - (size_t)begin) & ~(size_t)7;
            msvc_free_block(begin, cap);
            *(void**)&b->begin = 0;
            b->end = 0;
            b->capacityEnd = 0;
        }
    }
}
