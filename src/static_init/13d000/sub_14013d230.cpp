// name: std::string::_Reallocate  // src: GUESS (confidence: medium) (shrink-to-SSO and grow-with-geometric-capacity paths; MSVC basic_string reserve core; no names)
// sub_14013d230 (SkyrimSE.exe 1.7.104.0): std::string reserve/assign core (structure from Ghidra)
#include <stddef.h>
#include "public_slots.h"
#include "polymorphic_object.h"

namespace {
// Struct_msvc_free_block_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_msvc_free_block_p {
    char* unk00;                        // 00
};
}

namespace {
// Struct_14013d230_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013d230_s {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacity[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14013d230_s) == 0x20, "Struct_14013d230_s layout");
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

extern "C" void ThrowStringLengthError(void);  // 14010f150
extern "C" void sub_14013d230(Struct_14013d230_s* s, size_t n) {
    size_t sz = *(size_t*)&s->length;
    size_t cap = *(size_t*)&s->capacity;
    if (sz > n) return;
    if (cap == n) return;
    if (cap > n) {
        if (n < 0x10 && cap >= 0x10) {
            char* p = s->chars;
            memcpy(s, p, sz + 1);
            msvc_free_block(p, cap + 1);
            *(size_t*)&s->capacity = 0xf;
        }
        return;
    }
    if (0x7fffffffffffffffULL - sz < n - sz) ThrowStringLengthError();
    size_t ncap = n | 0xf;
    size_t c2 = 0x7fffffffffffffffULL;
    if (ncap < 0x8000000000000000ULL && cap <= 0x7fffffffffffffffULL - (cap >> 1)) {
        size_t t = (cap >> 1) + cap;
        c2 = ncap;
        if (ncap < t) c2 = t;
    }
    char* d = (char*)MemoryManager_AllocAligned_0ec50(c2 + 1);
    *(size_t*)&s->length = sz;
    *(size_t*)&s->capacity = c2;
    if (cap >= 0x10) {
        char* old = s->chars;
        memcpy(d, old, sz + 1);
        msvc_free_block(old, cap + 1);
    } else {
        memcpy(d, s, sz + 1);
    }
    *(void**)&s->chars = d;
    *(size_t*)&s->length = sz;
}
