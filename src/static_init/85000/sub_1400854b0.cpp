#include "global_names.h"
// name: `dynamic initializer for 'kProcedureWaitParamTypes''  // src: LE_MAP (??__EkProcedureWaitParamTypes@@YAXXZ, matched by unique string "StopMovement")
// sub_1400854b0: compiler-generated static-initializer (package-data definition table), VA 0x1400854b0, 248 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataBool;
struct BGSPackageDataFloat;
extern "C" {
extern void* DAT_1420b2228;
extern bool DAT_1420b2230;
extern void* DAT_1420b2238;
extern const char str_1418d2650[];
extern void* DAT_1420b2240;
extern bool DAT_1420b2248;
extern const char vtbl_1418c9080[];
extern const char vtbl_1418ca728[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9080) {}
template <> inline BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>::BGSPackageDataTypeCheck() : vptr(vtbl_1418ca728) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_1400854b0()
{
    DAT_1420b2228 = GetTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>();
    DAT_1420b2230 = true;
    DAT_1420b2238 = (void*)str_StopMovement;
    DAT_1420b2240 = GetTypeCheck<BGSPackageDataBool, BGSPackageDataBool>();
    DAT_1420b2248 = true;
}
