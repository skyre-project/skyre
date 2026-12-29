// name: Json::Value::operator[]  // src: EXE ('in Json::Value::operator[](int index): index cannot be negative')
// Json::Value::operator[](int index)
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Value;
}

extern "C" long long std_write_82b80(long long stream, const char* text);  // 140382b80
extern "C" Value* Json_Value_at_7d610(Value** dst, unsigned a2);  // 140a7d610

extern "C" char vtbl_141840168[];
extern "C" char vtbl_1419b3e90[];
extern "C" char DAT_1419b3e98[];
extern "C" wchar_t str_1419b5b30[];
extern "C" wchar_t str_1419b6040[];
extern "C" char str_1419b6500[];

extern "C" char DAT_1417c8640[];  // MSVCP140.dll ??0?$basic_ios@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void* (*sub_10000000000000133_fn)(void*);
#define sub_10000000000000133 ((sub_10000000000000133_fn) * (void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" char DAT_1417c8778[];  // MSVCP140.dll ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z
typedef void* (*sub_1000000000000015a_fn)(void*, void*, bool, int);
#define sub_1000000000000015a ((sub_1000000000000015a_fn) * (void**)import_basic_ostream_char_ctor_streambuf)
extern "C" char DAT_1417c85a8[];  // MSVCP140.dll ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void* (*sub_10000000000000120_fn)(void*);
#define sub_10000000000000120 ((sub_10000000000000120_fn) * (void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" char DAT_1417c8600[];  // MSVCP140.dll ?epptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef void (*sub_1000000000000012b_fn)(void*);
#define sub_1000000000000012b ((sub_1000000000000012b_fn) * (void**)import_epptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c8ee8[];  // api-ms-win-crt-runtime-l1-1-0.dll _wassert
typedef void (*sub_1000000000000018a_fn)(const wchar_t*, const wchar_t*, unsigned);
#define sub_1000000000000018a ((sub_1000000000000018a_fn) * (void**)DAT_1417c8ee8)
extern "C" char DAT_1417c8ee0[];  // api-ms-win-crt-runtime-l1-1-0.dll abort
typedef void (*sub_10000000000000189_fn)(void);
#define sub_10000000000000189 ((sub_10000000000000189_fn) * (void**)import_abort)

namespace {
struct IosBase {
    char pad[0x60];
    __forceinline IosBase() { sub_10000000000000133(this); }
    __forceinline ~IosBase() { sub_1000000000000012b(this); }
};

struct StreamBuf {
    void* vptr;
    char pad[0x60];
    uint64_t val68;
    uint32_t val70;
    uint32_t pad74;
    __forceinline StreamBuf() {
        sub_10000000000000120(this);
        vptr = vtbl_141840168;
        val68 = 0;
        val70 = 4;
    }
    __forceinline ~StreamBuf() { sub_1000000000000012b(this); }
};

struct OStringStream {
    int* vbptr;
    StreamBuf sb;
    IosBase ios;

    __forceinline OStringStream() : ios() {
        vbptr = (int*)std_basic_ostringstream_char_vbtable;
        sub_1000000000000015a(&vbptr, &sb, false, 0);
        *(void**)((char*)&vbptr + vbptr[1]) = vtbl_1419b3e90;
        *(int*)((char*)&vbptr + vbptr[1] - 4) = vbptr[1] - 0x88;
    }
};
}  // namespace

extern "C" Value* sub_140a7d520(Value** dst /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    if (index < 0) {
        OStringStream oss;
        std_write_82b80((long long)&oss, str_inJsonValueOperatorIntIndexIndexCannotBe);
        sub_1000000000000018a(wstr_falseOssStrCStr, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0xCFDu);
        sub_10000000000000189();
    }
    return Json_Value_at_7d610(dst, index);
}
