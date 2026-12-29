#include "global_names.h"
// name: `dynamic initializer for 'kProcedureKeepAnEyeOnParamTypes''  // src: LE_MAP (??__EkProcedureKeepAnEyeOnParamTypes@@YAXXZ, matched by unique string "ObservationArea")
// sub_140083a20: compiler-generated static-initializer (package-data definition table), VA 0x140083a20, 195 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataRef;
struct IAITarget;
extern "C" {
extern void* DAT_1420b1788;
extern bool DAT_1420b1790;
extern void* DAT_1420b1798;
extern const char str_1418cd548[];
extern void* DAT_1420b17a0;
extern void* BGSPackageDataTypeCheck_GetInstance_732d0();  // 1404732d0
extern void* DAT_1420b17b0;
extern const char str_1418cd558[];
extern bool DAT_1420b17a8;
extern void* DAT_1420b17b8;
extern bool DAT_1420b17c0;
extern const char vtbl_1418c9040[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9040) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140083a20()
{
    DAT_1420b1788 = GetTypeCheck<IAITarget, BGSPackageDataRef>();
    DAT_1420b1790 = false;
    DAT_1420b1798 = (void*)str_ObservationArea;
    DAT_1420b17a0 = BGSPackageDataTypeCheck_GetInstance_732d0();
    DAT_1420b17b0 = (void*)str_EndPursuitArea;
    DAT_1420b17a8 = true;
    DAT_1420b17b8 = BGSPackageDataTypeCheck_GetInstance_732d0();
    DAT_1420b17c0 = false;
}
