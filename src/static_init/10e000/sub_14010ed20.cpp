// name: MemoryManager_SizedDeallocate  // src: GUESS (confidence: medium) (large blocks >=0x1000 recover the original pointer from p-8 and validate its 0x20 alignment window b)
// sub_14010ed20: sized/aligned deallocate(ptr, bytes): large blocks carry the original pointer in the 8 bytes before them.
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
extern "C" void sub_14010ed20(char* p, size_t bytes) {
    VecFree(p, bytes);
}
