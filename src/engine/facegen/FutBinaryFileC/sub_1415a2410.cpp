// name: fanWriteFgFile  // src: LE_MAP (?fanWriteFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KKABV?$FR2MatrixVTC@M@@111@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a "FRFG0001" string temp, runs sub_1415a0260 and sub_1415a4a70 on it, and returns the bool result.
#include "types/Struct_1415a0260.h"
#include "types/FutBinaryFileC.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct FutBinaryFileC;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char FutBinaryFileC_openForOverwrite(FutBinaryFileC* self, const void* s);  // 1415a0260
extern "C" bool writeCoordData(void* self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, void* arr1, void* arr2, void* arr3, void* arr4);  // 1415a4a70
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b5c0d0[];

namespace {
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long res;
};
struct V16Guard {
    char* p;
    __forceinline ~V16Guard() { FutBinaryFileC_dtor(p); }
};
}

extern "C" unsigned char sub_1415a2410(const Struct_1415a0260* path /* src: GUESS (low) */, int sinkA /* src: GUESS (low) */, int sinkB /* src: GUESS (low) */, long long sinkC /* src: GUESS (low) */, long long sinkD /* src: GUESS (low) */, long long sinkE /* src: GUESS (low) */, long long sinkF /* src: GUESS (low) */) {
    Str header;  // src: GUESS (medium) (holds the "FRFG0001" magic)
    __m128i initBits = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&header.size, initBits);
    header.buf[0] = 0;
    std_string_assign_0d1b0(&header, "FRFG0001", 8);
    char built[0x50];  // src: GUESS (low) (object built from the header string)
    FutBinaryFileC_ctor((FutBinaryFileC*)built, &header);
    V16Guard guard = {built};  // src: GUESS (medium) (RAII cleanup for built)
    if (header.res >= 0x10) {
        unsigned long long data = *(unsigned long long*)header.buf;  // src: GUESS (medium) (heap pointer of long string)
        if (header.res + 1 >= 0x1000) {
            unsigned long long heapBlock = data;  // src: GUESS (medium) (block header lives 8 bytes before data)
            data = *(unsigned long long*)(heapBlock - 8);
            if (heapBlock - data - 8 > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(void*))operator_delete_sized)((void*)data);
    }
    initBits = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    _mm_storeu_si128((__m128i*)&header.size, initBits);
    header.buf[0] = 0;
    unsigned char result;  // src: GUESS (medium) (bool result returned to caller)
    if (FutBinaryFileC_openForOverwrite((FutBinaryFileC*)built, path))
        result = writeCoordData(built, sinkA, sinkB, 0, 0, (void*)sinkC, (void*)sinkD, (void*)sinkE, (void*)sinkF);
    else
        result = 0;
    return result;
}
