// name: std::vector::_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete, then nulls first/last/cap; static_init folder suggests a global vecto)
// sub_140139ff0: std::vector<T*>::_Tidy -- release the buffer (sized/aligned delete) and null first/last/end.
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

extern "C" void sub_140139ff0(Vec3* v) {
    if (v->first) {
        VecFree(v->first, (unsigned long long)(v->cap - v->first) & ~7ULL);
        v->first = 0; v->last = 0; v->cap = 0;
    }
}
