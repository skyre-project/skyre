#include "global_names.h"
// name: `dynamic initializer for 'kProcedureFlightGrabParamTypes''  // src: LE_MAP (??__EkProcedureFlightGrabParamTypes@@YAXXZ, matched by unique string "DisableCollisionChecks")
// sub_140083130: compiler-generated static-initializer (package-data definition table), VA 0x140083130, 248 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataBool;
struct BGSPackageDataRef;
struct IAITarget;
extern "C" {
extern void* DAT_1420b14f0;
extern bool DAT_1420b14f8;
extern void* DAT_1420b1500;
extern const char str_1418cb830[];
extern void* DAT_1420b1508;
extern bool DAT_1420b1510;
extern const char vtbl_1418c9080[];
extern const char vtbl_1418c9040[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9080) {}
template <> inline BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9040) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140083130()
{
    DAT_1420b14f0 = GetTypeCheck<IAITarget, BGSPackageDataRef>();
    DAT_1420b14f8 = true;
    DAT_1420b1500 = (void*)str_DisableCollisionChecks;
    DAT_1420b1508 = GetTypeCheck<BGSPackageDataBool, BGSPackageDataBool>();
    DAT_1420b1510 = true;
}
