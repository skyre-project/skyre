// name: InsertCommaAt  // src: GUESS (confidence: medium) (MSVC std::string layout size at +0x10, capacity at +0x18; inserts ',' at pos, growing buffer if full)
// sub_14012e710 (SkyrimSE.exe 1.7.104.0): string append-separator helper (structure from Ghidra)
#include <stddef.h>

namespace {
// Struct_14012e710_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012e710_s {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacity[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14012e710_s) == 0x20, "Struct_14012e710_s layout");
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

extern "C" void ThrowStringLengthError(void);  // 14010f150
extern "C" void std_String_base_Xran(void);  // 140114ab0
extern "C" char* sub_14012e710(Struct_14012e710_s* s, size_t pos) {
    size_t sz = *(size_t*)&s->length;
    if (sz < pos) std_String_base_Xran();
    size_t cap = *(size_t*)&s->capacity;
    if (cap == sz) {
        if (cap == 0x7fffffffffffffffULL) ThrowStringLengthError();
        size_t ncap = (cap + 1) | 0xf;
        if (ncap >= 0x7fffffffffffffffULL) ncap = 0x7fffffffffffffffULL;
        char* d = (char*)MemoryManager_AllocAligned_0ec50(ncap + 1);
        *(size_t*)&s->length = sz + 1;
        *(size_t*)&s->capacity = ncap;
        memcpy(d, s->chars, pos);
        d[pos] = ',';
        memcpy(d + pos + 1, (char*)s->chars + pos, sz - pos + 1);
        s->chars = d;
    } else {
        *(size_t*)&s->length = sz + 1;
        char* p = (char*)s->chars;
        memmove(p + pos + 1, p + pos, sz - pos + 1);
        p[pos] = ',';
    }
    return (char*)s;
}
