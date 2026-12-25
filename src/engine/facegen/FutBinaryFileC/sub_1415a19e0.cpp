// name: fanReadFgFile  // src: LE_MAP (?fanReadFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AAUFanFgFileDataS@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a19e0: builds a "FRFG0001" string, compares it against a1 and conditionally runs a2 handler; returns bool.
#include "types/Struct_14159ff60.h"
#include "types/FutBinaryFileC.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct FutBinaryFileC;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" bool FutBinaryFileC_openForRead(FutBinaryFileC* self, const void* other);  // 14159ff60
extern "C" bool fanReadFgFile_a15c0(void* self, void* other);  // 1415a15c0
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_1418bea10[];

namespace {
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
};
// Destroys the temporary FutBinaryFileC when the scope exits.
struct Guard {
    char* p;
    ~Guard() { FutBinaryFileC_dtor(p); }
};
}

extern "C" unsigned char sub_1415a19e0(const Struct_14159ff60* path /* src: GUESS (low) */, long long context /* src: GUESS (low) */) {
    Str magic;  // src: GUESS (medium) "FRFG0001" format string buffer
    char file[0x58];  // src: GUESS (low) FutBinaryFileC-sized object passed to OpenRead
    _mm_storeu_si128((__m128i*)&magic.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    magic.buf[0] = 0;
    std_string_assign_0d1b0(&magic, str_FRFG0001, 8);
    FutBinaryFileC_ctor((FutBinaryFileC*)file, &magic);
    Guard fileGuard = {file};  // src: GUESS (medium) scope guard for the temp file
    if (magic.cap >= 0x10) {
        void* heapBuf = *(void**)magic.buf;  // src: GUESS (medium) long-string heap pointer
        if (magic.cap + 1 >= 0x1000) {
            char* heapPtr = *(char**)magic.buf;  // src: GUESS (low)
            heapBuf = *(void**)(heapPtr - 8);
            if ((unsigned long long)(heapPtr - (char*)heapBuf - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(void*))operator_delete_sized)(heapBuf);
    }
    _mm_storeu_si128((__m128i*)&magic.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
    magic.buf[0] = 0;
    unsigned char opened = FutBinaryFileC_openForRead((FutBinaryFileC*)file, path);  // src: GUESS (medium) OpenRead result
    if (opened)
        fanReadFgFile_a15c0(file, (char*)context);
    return opened;  // src: GUESS (low)
}
