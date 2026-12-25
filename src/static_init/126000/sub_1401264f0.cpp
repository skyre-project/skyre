// name: std::pair<std::string,int>::pair  // src: GUESS (confidence: medium) (constructs a string from a char pointer and zeroes the value at +0x20)
// sub_1401264f0 (SkyrimSE.exe 1.7.104.0): copy-construct via sub_14010cbc0, zero +0x20, return object
#include <stddef.h>

namespace {
// Struct_1401264f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401264f0_obj {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1401264f0_obj) == 0x28, "Struct_1401264f0_obj layout");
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

extern "C" void std_string_ctor_0cbc0(void* obj, void* src);  // 14010cbc0
extern "C" void* sub_1401264f0(Struct_1401264f0_obj* obj, void* b, void** src) {
    std_string_ctor_0cbc0(obj, *src);
    obj->unk20 = 0;
    return obj;
}
