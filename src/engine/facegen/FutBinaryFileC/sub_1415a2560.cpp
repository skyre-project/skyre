// name: fanWriteFgFile  // src: LE_MAP (?fanWriteFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KKQAY01$$CBV?$FR2MatrixVTC@M@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds "FRFG0001" string, constructs helper object, conditionally calls worker; returns bool.
#include "types/Struct_1415a0260.h"
#include "types/FutBinaryFileC.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct FutBinaryFileC;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char FutBinaryFileC_openForOverwrite(FutBinaryFileC* self, const void* s);  // 1415a0260
extern "C" bool writeCoordData(void* self, unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* e, void* f, void* g, void* h);
extern "C" char DAT_141b5c0d0[];

namespace {

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    __m128i sc;
};

struct Obj {
    char d[0x50];
    Obj(Str& s) { FutBinaryFileC_ctor((FutBinaryFileC*)d, &s); }
    ~Obj() { FutBinaryFileC_dtor(d); }
};

}

extern "C" unsigned char sub_1415a2560(const Struct_1415a0260* path /* src: GUESS (medium) */,
                                       int mode /* src: GUESS (low) */,
                                       int flags /* src: GUESS (low) */,
                                       long long base /* src: GUESS (low) */) {
    Str s;
    s.sc = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    s.buf[0] = 0;
    std_string_assign_0d1b0(&s, "FRFG0001", 8);
    Obj o(s);
    if (s.sc.m128i_i64[1] >= 0x10) {
        char* heapPtr = s.ptr;  // src: GUESS (medium)
        if (s.sc.m128i_i64[1] + 1 >= 0x1000) {
            heapPtr = *(char**)(s.ptr - 8);
            if ((unsigned long long)(s.ptr - heapPtr - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(char*))operator_delete_sized)(heapPtr);
    }
    s.sc = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    s.buf[0] = 0;
    unsigned char result;  // src: GUESS (medium)
    if (FutBinaryFileC_openForOverwrite((FutBinaryFileC*)o.d, path))
        result = writeCoordData(o.d, mode, flags, 0, 0, (void*)base, (void*)(base + 0x20), (void*)(base + 0x40), (void*)(base + 0x60));
    else
        result = 0;
    return result;
}
