#include "global_names.h"
// name: `dynamic initializer for 'kProcedureEatParamTypes''  // src: LE_MAP (??__EkProcedureEatParamTypes@@YAXXZ, matched by unique string "CreateFakeFood")
// sub_140082890: compiler-generated static-initializer (package-data definition table), VA 0x140082890, 248 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataBool;
struct BGSPackageDataTargetSelector;
extern "C" {
extern void* DAT_1420b1258;
extern bool DAT_1420b1260;
extern void* DAT_1420b1268;
extern const char str_1418ca388[];
extern void* DAT_1420b1270;
extern bool DAT_1420b1278;
extern const char vtbl_1418c9080[];
extern const char vtbl_1418ca360[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9080) {}
template <> inline BGSPackageDataTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>::BGSPackageDataTypeCheck() : vptr(vtbl_1418ca360) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140082890()
{
    DAT_1420b1258 = GetTypeCheck<BGSPackageDataTargetSelector, BGSPackageDataTargetSelector>();
    DAT_1420b1260 = false;
    DAT_1420b1268 = (void*)str_CreateFakeFood;
    DAT_1420b1270 = GetTypeCheck<BGSPackageDataBool, BGSPackageDataBool>();
    DAT_1420b1278 = false;
}
