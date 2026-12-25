// name: std::vector::_Change_array  // src: GUESS (confidence: medium) (frees old buffer via VecFree, then installs new first/last/cap pointers from newvec, size, cap)
// sub_14012ff20: std::vector<T*>::_Change_array(newvec, newsize, newcap)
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

extern "C" void sub_14012ff20(Vec3* v, char** nv, size_t size, unsigned long long cap) {
    if (v->first) VecFree(v->first, (unsigned long long)(v->cap - v->first) & ~7ULL);
    v->first = (char*)nv;
    v->last = (char*)(nv + size);
    v->cap = (char*)(nv + cap);
}
