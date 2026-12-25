// name: std_vector_Tidy  // src: GUESS (confidence: medium) (frees first..cap buffer via aligned-delete helper, then nulls first/last/cap)
// sub_140585820: cloned from sub_14010c7d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140585820: std::vector<T*>::_Tidy -- release the buffer (sized/aligned delete) and null first/last/end.
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
static __forceinline void VecFree(char* buf /* src: GUESS (medium) */, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* header = *(char**)(buf - 8);  // src: GUESS (medium) aligned-allocation back-pointer
        if ((unsigned long long)(buf - header - 8) <= 0x1f)
            buf = header;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(buf, bytes);
}

extern "C" void sub_140585820(Vec3* vec /* src: GUESS (medium) */) {
    if (vec->first) {
        VecFree(vec->first, (unsigned long long)(vec->cap - vec->first) & ~7ULL);
        vec->first = 0;
        vec->last = 0;
        vec->cap = 0;
    }
}
