// name: fanReadFgFile  // src: LE_MAP (?fanReadFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AAK1AAV?$FR2MatrixVTC@M@@222@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a1310: builds a static "FRFG0001" string, resolves a lookup object against a1, and dispatches to sub_1415a42f0 on success.
#include "types/Struct_14159ff60.h"
#include <intrin.h>
#include "types/FutBinaryFileC.h"
#include "global_names.h"  // global names
struct FutBinaryFileC;

extern "C" char DAT_141b5c0d0[];
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool FutBinaryFileC_openForRead(FutBinaryFileC* self, const void* s);  // 14159ff60
extern "C" bool readCoordData(FutBinaryFileC* self, void* headerInt0, void* headerInt1, void* headerInt2, void* headerInt3, void* floatBuf0, void* floatBuf1, void* floatBuf2, void* floatBuf3);  // 1415a42f0
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Holder {
    union {
        FutBinaryFileC obj;
    };  // in a union: only the constructor called below runs
    Holder() {}
    ~Holder() { FutBinaryFileC_dtor(&obj /* src: GUESS (low) */); }
};
struct Str {
    char buf[16];
    __m128i meta;
};
}

extern "C" unsigned char sub_1415a1310(const Struct_14159ff60* lookupName /* src: GUESS (medium) */, long long coordA /* src: GUESS (low) */, long long coordB /* src: GUESS (low) */, long long coordC /* src: GUESS (low) */, long long coordD /* src: GUESS (low) */, long long coordE /* src: GUESS (low) */, long long coordF /* src: GUESS (low) */) {
    Holder h;
    Str s;
    unsigned char outBuf[4];  // src: GUESS (low) out-buffer passed to sub_1415a42f0
    char outFlag;  // src: GUESS (low) out-flag passed to sub_1415a42f0
    unsigned char result;  // src: GUESS (high) return value

    // load the "FRFG0001" magic into the small-string buffer
    s.meta = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    s.buf[0] = 0;
    std_string_assign_0d1b0(s.buf, "FRFG0001", 8);
    FutBinaryFileC_ctor(&h.obj, s.buf);  // src: GUESS (low)

    // release the heap string if it was allocated (length >= 16)
    if (s.meta.m128i_u64[1] >= 0x10) {
        char* strData = *(char**)s.buf;  // src: GUESS (medium) heap string data
        char* strPtr = strData;  // src: GUESS (medium) allocation base
        if (s.meta.m128i_u64[1] + 1 >= 0x1000) {
            strPtr = *(char**)(strData - 8);
            if ((unsigned long long)((unsigned long long)strData - (unsigned long long)strPtr - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(char*))operator_delete_sized)(strPtr);
    }

    s.meta = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    s.buf[0] = 0;
    if (FutBinaryFileC_openForRead(&h.obj, lookupName))  // src: GUESS (low)
        result = readCoordData(&h.obj, (void*)coordA, (void*)coordB, &outFlag, outBuf, (void*)coordC, (void*)coordD, (void*)coordE, (void*)coordF);  // src: GUESS (low)
    else
        result = 0;
    return result;
}
