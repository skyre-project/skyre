// name: std::_Insertion_sort_unchecked  // src: GUESS (confidence: medium) (stable insertion sort over pointer range with comparator, memmove shifting; MSVC STL helper shape)
// sub_14012bb30 (SkyrimSE.exe 1.7.104.0): stable insertion pass with comparator and memmove (structure from Ghidra)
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

extern "C" void* memmove(void*, const void*, size_t);
extern "C" void** sub_14012bb30(void** first, void** last, char (*comp)(void*, void*)) {
    if (first == last) return last;
    for (void** it = first + 1; it != last; ++it) {
        void* v = *it;
        if (comp(v, *first)) {
            memmove(first + 1, first, (char*)it - (char*)first);
            *first = v;
        } else {
            char c = comp(v, it[-1]);
            void** p = it;
            while (c) {
                *p = p[-1];
                c = comp(v, p[-2]);
                --p;
            }
            *p = v;
        }
    }
    return last;
}
