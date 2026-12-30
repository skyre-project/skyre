// name: Json::Value::asUInt  // src: FO4_PDB (Json::Value::asUInt, string sim 0.83)
// sub_140a81150: Json::Value::asUInt
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" bool Json_Value_isUInt(void* self);  // 140a877b0

extern "C" char DAT_1419b3e98[];
extern "C" char vtbl_1419b3e90[];
extern "C" char vtbl_141840168[];

namespace {

extern "C" char DAT_1417c8640[];  // MSVCP140.dll ??0?$basic_ios@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void* (*sub_10000000000000133_fn)(void*);
#define sub_10000000000000133 ((sub_10000000000000133_fn) * (void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" char DAT_1417c8778[];  // MSVCP140.dll ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z
typedef void* (*sub_1000000000000015a_fn)(void*, void*, bool, int);
#define sub_1000000000000015a ((sub_1000000000000015a_fn) * (void**)import_basic_ostream_char_ctor_streambuf)
extern "C" char DAT_1417c85a8[];  // MSVCP140.dll ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ
typedef void* (*sub_10000000000000120_fn)(void*);
#define sub_10000000000000120 ((sub_10000000000000120_fn) * (void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ)
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl abort(void);
extern "C" void dtor_140a81150(void*);

struct IosInit {
    __forceinline IosInit(void* p) {
        sub_10000000000000133(p);
    }
    __forceinline ~IosInit() {
        dtor_140a81150(this);
    }
};

struct OstreamInit {
    __forceinline OstreamInit(void* ost, void* sb) {
        sub_1000000000000015a(ost, sb, false, 0);
    }
    __forceinline ~OstreamInit() {
        dtor_140a81150(this);
    }
};

struct OssFrame {
    const void* vbptr;
    void* sb_vptr;
    uint64_t sb_data[12];
    uint64_t seekhigh;
    int mystate;
    int pad0;
    uint64_t pad1;
    char ios_base[0x68];

    __forceinline void fail(const char* msg, unsigned line) {
        vbptr = std_basic_ostringstream_char_vbtable;
        IosInit ios(ios_base);
        OstreamInit ost(&vbptr, &sb_vptr);
        *(const void**)((char*)&vbptr + ((const int*)vbptr)[1]) = vtbl_1419b3e90;
        *(int*)((char*)&vbptr + ((const int*)vbptr)[1] - 4) = ((const int*)vbptr)[1] - 0x88;
        sub_10000000000000120(&sb_vptr);
        sb_vptr = vtbl_141840168;
        seekhigh = 0;
        mystate = 4;
        std_write_82b80((long long*)&vbptr, (char*)msg);
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", line);
        abort();
    }
};

}  // namespace

extern "C" unsigned int sub_140a81150(char* self /* src: GUESS (high) */) {
    OssFrame oss;
    switch (self[8]) {
    case 0:
        return 0;
    case 1:
        if (!Json_Value_isUInt(self)) {
            oss.fail("LargestInt out of UInt range", 0xBF8u);
        }
        return *(unsigned int*)self;
    case 2:
        if (!Json_Value_isUInt(self)) {
            oss.fail("LargestUInt out of UInt range", 0xBFBu);
        }
        return *(unsigned int*)self;
    case 3: {
        double v = *(double*)self;
        if (v >= 0.0 && v <= 4294967295.0) {
            return (unsigned int)(long long)v;
        }
        oss.fail("double out of UInt range", 0xBFFu);
    }
    case 5:
        return *(unsigned char*)self != 0;
    default:
        oss.fail("Value is not convertible to UInt.", 0xC08u);
    }
}
