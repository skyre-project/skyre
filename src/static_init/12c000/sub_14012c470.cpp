// name: std::vector::_Emplace_one_at  // src: GUESS (confidence: medium) (MSVC vector emplace: grows via sub_14012cb60 when full, else shifts tail and writes at where)
// sub_14012c470 (SkyrimSE.exe 1.7.104.0): vector emplace-at with reallocation (structure from Ghidra)
#include "types/Struct_14012c470.h"
#include <stddef.h>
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

extern "C" void* std_vector_void_Reallocate_insert_2cb60(char* v, void** where, void** val);  // 14012cb60
extern "C" void** sub_14012c470(Struct_14012c470* self, void** out, void** where, void** val) {
    void** end = *(void***)&self->unk08;
    if (*(void***)&self->unk10 == end) {
        *out = std_vector_void_Reallocate_insert_2cb60((char*)self, where, val);
        return out;
    }
    void* x = *val;
    if (where == end) {
        *end = x;
        *(char**)&self->unk08 += 8;
        *out = where;
        return out;
    }
    end[0] = end[-1];
    *(char**)&self->unk08 += 8;
    size_t sz = (size_t)((char*)end - 8 - (char*)where);
    memmove((char*)end - sz, where, sz);
    *where = x;
    *out = where;
    return out;
}
