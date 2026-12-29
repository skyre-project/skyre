#include "global_names.h"
// name: `dynamic initializer for 'kProcedureOrbitParamTypes''  // src: LE_MAP (??__EkProcedureOrbitParamTypes@@YAXXZ, matched by unique string "InnerRadius")
// sub_140083da0: compiler-generated static-initializer (package-data definition table), VA 0x140083da0, 232 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataLocation;
struct IPackageDataAIWorldLocationHandle;
extern "C" {
extern void* DAT_1420b1838;
extern bool DAT_1420b1840;
extern void* DAT_1420b1848;
extern const char str_1418ce0b0[];
extern void* DAT_1420b1850;
extern void* GetStaticLocalInstance();  // 140468030
extern void* DAT_1420b1860;
extern const char str_1418ce0c0[];
extern bool DAT_1420b1858;
extern void* DAT_1420b1868;
extern void* DAT_1420b1878;
extern const char str_1418cd0b0[];
extern bool DAT_1420b1870;
extern void* DAT_1420b1880;
extern bool DAT_1420b1888;
extern const char vtbl_1418c9da8[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9da8) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140083da0()
{
    DAT_1420b1838 = GetTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>();
    DAT_1420b1840 = true;
    DAT_1420b1848 = (void*)str_InnerRadius;
    DAT_1420b1850 = GetStaticLocalInstance();
    DAT_1420b1860 = (void*)str_OuterRadius;
    DAT_1420b1858 = true;
    DAT_1420b1868 = GetStaticLocalInstance();
    DAT_1420b1878 = (void*)str_Height;
    DAT_1420b1870 = true;
    DAT_1420b1880 = GetStaticLocalInstance();
    DAT_1420b1888 = true;
}
