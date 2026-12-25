// name: __report_securityfailure  // src: FO4_PDB (__report_securityfailure, exact hash of the masked bytes, unique on both sides)
// sub_1415a8644 -- CRT __report_securityfailure (approximation): fastfail if available, else fill EXCEPTION_RECORD and raise
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int __stdcall IsProcessorFeaturePresent(unsigned long f);
extern "C" void capture_current_context(void* ctx);  // 1415a87f0
extern "C" void crt_raise_securityfailure(void* rec);  // 1415a8528
extern "C" char DAT_14369a330[];
extern "C" unsigned long long DAT_14369a428;
extern "C" void* DAT_14369a3c8;
extern "C" unsigned long long DAT_14369a2a0;
extern "C" unsigned DAT_14369a290;
extern "C" unsigned DAT_14369a294;
extern "C" unsigned DAT_14369a2a8;
extern "C" unsigned long long DAT_14369a2b0[];
extern "C" char PTR_DAT_141b53af0[];
extern "C" void sub_1415a8644(unsigned failureCode /* src: GUESS (medium) */) {
    // feature 0x17 is the fast-fail (__fastfail) capability check
    if (IsProcessorFeaturePresent(0x17)) __fastfail(failureCode);
    capture_current_context(g_crt_report_gsfailure_data_2);
    u64 returnAddress = *(unsigned long long*)_AddressOfReturnAddress();  // src: GUESS (high)
    g_crt_report_gsfailure_qword_2 = returnAddress;
    g_crt_report_gsfailure_ptr = (char*)_AddressOfReturnAddress() + 8;
    g_crt_report_gsfailure_qword = g_crt_report_gsfailure_qword_2;
    g_crt_report_gsfailure_int = 0xc0000409;
    g_crt_report_gsfailure_flag = 1;
    g_crt_report_gsfailure_int_2 = 1;
    g_crt_report_gsfailure_data[0] = failureCode;
    crt_raise_securityfailure(PTR_DAT_141b53af0);
}
