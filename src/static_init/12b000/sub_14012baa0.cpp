// name: std::_Sort_heap  // src: GUESS (confidence: medium) (repeatedly swaps max to end and sifts a hole via sub_14012bd30; classic MSVC heap-sort driver)
// sub_14012baa0 (SkyrimSE.exe 1.7.104.0): heap sort driver: pop-heap hole helper per element (structure from Ghidra)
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

extern "C" void std_Pop_heap_hole_by_index_2bd30(void** first, long long hole, long long len, void** val, char (*comp)(void*, void*));  // 14012bd30
extern "C" void sub_14012baa0(void** first, void** last, char (*comp)(void*, void*)) {
    long long n = ((char*)last - (char*)first) >> 3;
    if (n > 1) {
        void** e = last - 1;
        do {
            void* tmp = *e;
            *e = *first;
            std_Pop_heap_hole_by_index_2bd30(first, 0, e - first, (void**)&tmp, comp);
            --e;
        } while (((e - first) + 1) > 1);
    }
}
