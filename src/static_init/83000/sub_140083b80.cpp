#include "global_names.h"
// name: `dynamic initializer for 'kProcedureLockParamTypes''  // src: LE_MAP (??__EkProcedureLockParamTypes@@YAXXZ, matched by unique string "WarnBeforeLocking")
// sub_140083b80: compiler-generated static-initializer (package-data definition table), VA 0x140083b80, 159 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataBool;
extern "C" {
extern void* DAT_1420b17d8;
extern void* BGSPackageDataTypeCheck_GetInstance_732d0();  // 1404732d0
extern void* DAT_1420b17e8;
extern const char str_1418cd8d0[];
extern bool DAT_1420b17e0;
extern void* DAT_1420b17f0;
extern bool DAT_1420b17f8;
extern const char vtbl_1418c9080[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9080) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140083b80()
{
    DAT_1420b17d8 = BGSPackageDataTypeCheck_GetInstance_732d0();
    DAT_1420b17e8 = (void*)str_WarnBeforeLocking;
    DAT_1420b17e0 = true;
    DAT_1420b17f0 = GetTypeCheck<BGSPackageDataBool, BGSPackageDataBool>();
    DAT_1420b17f8 = false;
}
