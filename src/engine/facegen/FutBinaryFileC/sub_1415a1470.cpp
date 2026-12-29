// name: fanReadFgFile  // src: LE_MAP (?fanReadFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AAK1QAY01V?$FR2MatrixVTC@M@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/Struct_14159ff60.h"
#include "types/FutBinaryFileC.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct FutBinaryFileC;
// sub_1415a1470: builds a string from "FRFG0001", looks up a1, runs the matcher on success, then tears down the temp.
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool FutBinaryFileC_openForRead(FutBinaryFileC* self, const void* a);  // 14159ff60
extern "C" bool readCoordData(FutBinaryFileC* self, void* headerInt0, void* headerInt1, void* headerInt2, void* headerInt3, void* floatBuf0, void* floatBuf1, void* floatBuf2, void* floatBuf3);  // 1415a42f0
extern "C" [[noreturn]] void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5c0d0[];
extern "C" void* DAT_1417c8ed8;

namespace {
struct StrObj {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct Guard {
    char d[0x50];
    ~Guard() { FutBinaryFileC_dtor(d); }
};
}

extern "C" unsigned char sub_1415a1470(const Struct_14159ff60* path /* src: GUESS (medium) */, long long out2 /* src: GUESS (low) */, long long out3 /* src: GUESS (low) */, char* outBuf /* src: GUESS (low) */) {
    StrObj magic;  // src: GUESS (medium) holds "FRFG0001" string
    unsigned char flags[4];  // src: GUESS (low)
    char flag;  // src: GUESS (low)
    Guard file;  // src: GUESS (medium) per-call reader object, torn down on return

    _mm_storeu_si128((__m128i*)((char*)&magic + 0x10), _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    magic.buf[0] = 0;
    std_string_assign_0d1b0(&magic, "FRFG0001", 8u);
    FutBinaryFileC_ctor((FutBinaryFileC*)file.d, &magic);
    if (magic.cap >= 0x10) {
        char* data = magic.ptr;  // src: GUESS (medium)
        if (magic.cap + 1 >= 0x1000) {
            data = *(char**)(magic.ptr - 8);
            if ((unsigned long long)(magic.ptr - data - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        // DAT_1417c8ed8 is the _invalid_parameter_noinfo_noreturn IAT slot: calling it here ended the process
        operator_delete_sized(data, magic.cap + 1 >= 0x1000 ? magic.cap + 1 + 0x27 : magic.cap + 1);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    _mm_storeu_si128((__m128i*)((char*)&magic + 0x10), _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    magic.buf[0] = 0;
    unsigned char result;  // src: GUESS (high) return value
    if (FutBinaryFileC_openForRead((FutBinaryFileC*)file.d, path)) {
        result = readCoordData((FutBinaryFileC*)file.d, (void*)out2, (void*)out3, &flag, flags, outBuf, outBuf + 0x20, outBuf + 0x40, outBuf + 0x60);
    } else {
        result = 0;
    }
    return result;
}
