// name: std::stoull  // src: EXE ('stoull argument out of range')
// std::stoull(const char* src): copy to temp std::string, strtoull base 10, throw on error.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(noreturn) void std_Xinvalid_argument(const char* msg);
extern "C" __declspec(noreturn) void std_Xout_of_range(const char* msg);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) unsigned long long __cdecl strtoull(const char*, char**, int);
extern "C" __declspec(align(16)) char DAT_141b5c0d0[];
extern "C" char DAT_141acdb80[];
extern "C" char DAT_141acdb68[];

namespace {

struct TmpStr {
    union {
        char local[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;

    ~TmpStr() {
        if (res >= 0x10) {
            char* p = ptr;
            unsigned long long n = res + 1;
            if (n >= 0x1000) {
                n += 0x27;
                p = ((char**)p)[-1];
                if ((unsigned long long)(ptr - p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, n);
        }
    }
};

}  // namespace

extern "C" unsigned long long sub_14125b090(const char* Src) {
    if (!Src)
        return 0;
    TmpStr s;
    __m128i si = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    _mm_storeu_si128((__m128i*)&s.size, si);
    s.local[0] = 0;
    size_t n = -1;
    do
        ++n;
    while (Src[n]);
    std_string_assign_0d1b0((long long*)&s, Src, n);
    int* err = _errno();
    int* ep = err;
    const char* b = (const char*)&s;
    if (s.res >= 0x10)
        b = s.ptr;
    *err = 0;
    char* endp;
    unsigned long long v = strtoull(b, &endp, 10);
    if (b == endp) {
        std_Xinvalid_argument("invalid stoull argument");
    }
    if (*ep == 0x22) {
        std_Xout_of_range("stoull argument out of range");
    }
    return v;
}
