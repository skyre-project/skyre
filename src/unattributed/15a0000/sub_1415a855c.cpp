// name: __report_gsfailure  // src: FO4_PDB (__report_gsfailure, exact hash of the masked bytes, unique on both sides)
// sub_1415a855c: CRT __report_gsfailure
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int IsProcessorFeaturePresent_b9622(DWORD Feature);  // 1415b9622
extern "C" PRUNTIME_FUNCTION capture_previous_context(PCONTEXT ContextRecord);  // 1415a8860
extern "C" void crt_raise_securityfailure(void* p);  // 1415a8528

extern "C" char DAT_141b53af0[];
extern "C" uint64_t DAT_1420da480;
extern "C" uint64_t __security_cookie;
extern "C" uint32_t DAT_14369a290;
extern "C" uint32_t DAT_14369a294;
extern "C" uint64_t DAT_14369a2a0;
extern "C" uint32_t DAT_14369a2a8;
extern "C" uint64_t DAT_14369a2b0[];
extern "C" CONTEXT DAT_14369a330;

#pragma optimize("", off)
extern "C" void __cdecl sub_1415a855c(u64 StackCookie /* src: GUESS (high) (caller's cookie value, stored into the captured context Rcx) */) {
    uint64_t cookieCopy[2];  // src: GUESS (medium) (holds copies of the security cookie pair)
    // Fail fast if the runtime reports the GS failure feature as enabled.
    if (IsProcessorFeaturePresent_b9622(0x17u))
        __fastfail(2u);
    // Capture the current context first, then overwrite the fields this report needs.
    capture_previous_context(&g_crt_report_gsfailure_data_2);
    g_crt_report_gsfailure_data_2.Rip = (DWORD64)_ReturnAddress();
    g_crt_report_gsfailure_data_2.Rsp = (DWORD64)_AddressOfReturnAddress() + 8;
    g_crt_report_gsfailure_qword = g_crt_report_gsfailure_data_2.Rip;
    g_crt_report_gsfailure_data_2.Rcx = StackCookie;
    g_crt_report_gsfailure_int = 0xC0000409u;
    g_crt_report_gsfailure_flag = 1u;
    g_crt_report_gsfailure_int_2 = 1u;
    g_crt_report_gsfailure_data[0] = 2u;
    cookieCopy[0] = __security_cookie;
    cookieCopy[1] = g_crt_security_init_cookie_qword;
    crt_raise_securityfailure(PointerTable_Data_2);
}
#pragma optimize("", on)
