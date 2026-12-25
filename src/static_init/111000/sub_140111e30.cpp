// name: std_string_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when cap>=0x10, then resets size to 0, cap to 15, SSO byte 0; MSVC std::string _Ti)
// sub_140111e30: std::string::_Tidy(this=ignored, str) -- free the heap buffer if not SSO, then reset to the empty small-string state.
struct Opaque_140111e30_unusedArg;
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
struct Str { union { char* buf; char sso[16]; }; unsigned long long size; unsigned long long cap; };
extern "C" void sub_140111e30(Opaque_140111e30_unusedArg*, Str* s) {
    if (s->cap >= 0x10) VecFree(s->buf, s->cap + 1);
    s->size = 0;
    s->cap = 0xf;
    s->sso[0] = 0;
}
