// name: futPrintLastError  // src: LE_MAP (?futPrintLastError@@YAXXZ, matched by unique string "FUT System")
// FUT System: copy/initialise a 16-byte-SSO string, log, then free the buffer via sub_1415a743c.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool futGetLastErrorMessage(void*);  // 14159f8a0
extern "C" void EmptyFunction_a6ba0(void*, int, void*);  // 1415a6ba0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b531c0[];
extern "C" char DAT_141866e38[];

extern "C" unsigned long long sub_14159fb30() {
    struct S {
        char* p;
        unsigned char pad[8];
        unsigned long long cap;
        unsigned long long size;
    };
    S errStr;  // src: GUESS (medium) (string object filled by GetErrorString)
    try {
        __m128i si = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
        _mm_storeu_si128((__m128i*)&errStr.cap, si);
        *(unsigned char*)&errStr.p = 0;
        // Fills errStr with the error text (may allocate for long messages).
        futGetLastErrorMessage(&errStr);
        unsigned long long logResult = ((unsigned long long (*)(void*, int, const char*))EmptyFunction_a6ba0)(str_FUTSystem, 0, str_Error);  // src: GUESS (low) (log call return value)
        if (errStr.size >= 0x10) {
            // Long strings live in a heap block; the pointer to it sits 8 bytes before the data.
            char* buffer = errStr.p;  // src: GUESS (medium) (heap buffer to free)
            if (errStr.size + 1 >= 0x1000) {
                buffer = *(char**)(errStr.p - 8);
                if ((unsigned long long)(errStr.p - buffer - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            return ((unsigned long long (*)(void*))operator_delete_sized)(buffer);
        }
        return logResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
