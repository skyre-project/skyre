// name: GetRecCopy  // src: GUESS (confidence: low) (copy-constructs Rec from member at +0x90 into dst and returns dst; owning class unknown)
// sub_140136ff0 (SkyrimSE.exe 1.7.104.0): forwards to sub_140ce7ac0 with member at +0x90, returns dst
#include <stddef.h>

namespace {
// Struct_140136ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140136ff0_self {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140136ff0_self) == 0x98, "Struct_140136ff0_self layout");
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

extern "C" void Rec_ctor_e7ac0(void* dst, void* src);  // 140ce7ac0
extern "C" void* sub_140136ff0(Struct_140136ff0_self* self, void* dst) {
    Rec_ctor_e7ac0(dst, (char*)&self->unk90);
    return dst;
}
