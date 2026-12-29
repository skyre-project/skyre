#include "global_names.h"
// name: `dynamic initializer for 'kProcedureActivateParamTypes''  // src: LE_MAP (??__EkProcedureActivateParamTypes@@YAXXZ, matched by unique string "NumToActivate")
// sub_140082390: compiler-generated static-initializer (package-data definition table), VA 0x140082390, 248 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataInt;
struct BGSPackageDataRef;
struct IAITarget;
extern "C" {
extern void* DAT_1420b1148;
extern bool DAT_1420b1150;
extern void* DAT_1420b1158;
extern const char str_1418c94e0[];
extern void* DAT_1420b1160;
extern bool DAT_1420b1168;
extern const char vtbl_1418c9060[];
extern const char vtbl_1418c9040[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataInt, BGSPackageDataInt>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9060) {}
template <> inline BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9040) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140082390()
{
    DAT_1420b1148 = GetTypeCheck<IAITarget, BGSPackageDataRef>();
    DAT_1420b1150 = true;
    DAT_1420b1158 = (void*)str_NumToActivate;
    DAT_1420b1160 = GetTypeCheck<BGSPackageDataInt, BGSPackageDataInt>();
    DAT_1420b1168 = true;
}
