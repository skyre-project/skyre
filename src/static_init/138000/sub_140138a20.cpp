// name: std::vector<T*>::_Emplace_reallocate  // src: GUESS (confidence: high) (grows capacity by 1.5x, copies both halves around `where`, frees old buffer, returns new element add)
// sub_140138a20: std::vector<T*>::_Emplace_reallocate(where, val) -- grow, insert one element at `where`, return the new element address.
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_38bd0();
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 { char* first; char* last; char* cap; };
extern "C" void* sub_140138a20(Vec3* v, char* where, void** val) {
    unsigned long long whereoff = (unsigned long long)(where - v->first) >> 3;
    unsigned long long size = (unsigned long long)(v->last - v->first) >> 3;
    const unsigned long long kMax = 0x1fffffffffffffffULL;
    if (size == kMax) ThrowVectorTooLongError_38bd0();
    unsigned long long newsize = size + 1;
    unsigned long long oldcap = (unsigned long long)(v->cap - v->first) >> 3;
    unsigned long long newcap;
    if (oldcap > kMax - (oldcap >> 1)) newcap = newsize;
    else {
        newcap = (oldcap >> 1) + oldcap;
        if (newcap < newsize) newcap = newsize;
    }
    char** nv = (char**)MemoryManager_AllocAligned_0ec50(newcap > kMax ? ~0ULL : newcap * 8);
    nv[whereoff] = (char*)*val;
    if (where == v->last) {
        crt_memmove(nv, v->first, v->last - v->first);
    } else {
        crt_memmove(nv, v->first, where - v->first);
        crt_memmove(nv + whereoff + 1, where, v->last - where);
    }
    char* old = v->first;
    if (old) {
        unsigned long long bytes = (unsigned long long)(v->cap - old) & ~7ULL;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            char* h = *(char**)(old - 8);
            if ((unsigned long long)(old - h - 8) <= 0x1f) old = h;
            else _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(old, bytes);
    }
    v->first = (char*)nv;
    v->last = (char*)(nv + newsize);
    v->cap = (char*)(nv + newcap);
    return v->first + whereoff * 8;
}
