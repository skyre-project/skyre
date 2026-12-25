// name: AlignedFree  // src: GUESS (confidence: medium) (reads original pointer at p-8, checks it lies within 0x1f bytes, frees via sub_1415a743c with bytes+)
// sub_140112830: deallocate a big-aligned block: validate the stored original pointer at p-8, free it with bytes+0x27.
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 { char* first; char* last; char* cap; };
static __forceinline void VecFree(char* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);
        if ((unsigned long long)(p - h - 8) <= 0x1f) p = h;
        else _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}
extern "C" void sub_140112830(char* p, size_t bytes) {
    char* h = *(char**)(p - 8);
    if ((unsigned long long)(p - h - 8) <= 0x1f) operator_delete_sized(h, bytes + 0x27);
    else _invalid_parameter_noinfo_noreturn();
}
