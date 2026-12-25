// name: futSetLastError  // src: LE_MAP (?futSetLastError@@YAXW4FutErrorCodeE@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14159f770 -- facegen last-error capture: on first call, stores code in DAT_14369a0d0 and copies the (<=255 char)
// message of the std::string-like arg into DAT_14369a0d4; then destroys the string (free heap buf, reset to empty SSO).
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "global_names.h"  // global names

// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;

// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
extern "C" void sub_14159f770(int code, char** s, Opaque_14159f770_unusedA3* a3, Opaque_14159f770_unusedA4* a4);
extern "C" void EmptyFunction_a6bb0(const void*, int);  // 1415a6bb0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void __declspec(noreturn) _invalid_parameter_noinfo_noreturn(void);
extern "C" int DAT_14369a0d0;
extern "C" char DAT_14369a0d4[];
extern "C" char str_141b53030[];
extern "C" void sub_14159f770(int code /* src: GUESS (medium) */, char** str /* src: GUESS (high) */, Opaque_14159f770_unusedA3* unusedA3 /* src: GUESS (low) */, Opaque_14159f770_unusedA4* unusedA4 /* src: GUESS (low) */) {
    size_t cap;  // src: GUESS (medium)
    if (futAssertLastError_dtor_0_lastError == 0) {
        // First error only: record the code and copy a truncated message.
        unsigned msgLen = (unsigned)F_(size_t, str, 0x10);  // src: GUESS (high)
        futAssertLastError_dtor_0_lastError = code;
        if (msgLen >= 0x100) EmptyFunction_a6bb0(str_EBuildagentWorkF683c548f9575350Scripts_copy4, 0x43);
        unsigned copyLen = (msgLen < 0x100) ? msgLen : 0xff;  // src: GUESS (medium)
        char* src = (char*)str;  // src: GUESS (medium)
        if (F_(size_t, str, 0x18) >= 0x10) src = *str;
        memcpy(g_futSetLastError_data, src, copyLen);
        g_futSetLastError_data[copyLen] = 0;
    }
    cap = F_(size_t, str, 0x18);
    if (cap >= 0x10) {
        // Heap-allocated string: free its buffer (large blocks have a header before the pointer).
        size_t allocSize = cap + 1;  // src: GUESS (medium)
        char* buf = *str;  // src: GUESS (medium)
        if (allocSize >= 0x1000) {
            allocSize += 0x27;
            char* raw = ((char**)buf)[-1];  // src: GUESS (medium)
            if ((size_t)(buf - raw - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
            buf = raw;
        }
        operator_delete_sized(buf, allocSize);
    }
    // Reset to the empty small-string state.
    F_(size_t, str, 0x10) = 0;
    F_(size_t, str, 0x18) = 0xf;
    *(char*)str = 0;
}
