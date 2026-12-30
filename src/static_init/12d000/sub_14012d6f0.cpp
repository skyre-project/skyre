// name: std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()  // src: FO4_PDB (order: between 140129f50 and 14013a950; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// sub_14012d6f0 (SkyrimSE.exe 1.7.104.0): std::function invoke: throws bad_function_call if empty, else tail-calls slot2
#include <stddef.h>

namespace {
// Struct_14012d6f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012d6f0_p {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012d6f0_p) == 0x40, "Struct_14012d6f0_p layout");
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

extern "C" void sub_14012d6f0(Struct_14012d6f0_p* p) {
    void* f = p->target;
    if (!f) _Xbad_function_call();
    ((void (*)(void*))((*(void***)f)[2]))(f);
}
