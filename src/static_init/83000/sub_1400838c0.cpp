#include "global_names.h"
// name: BGSPackageDataDefinitions_StaticInit  // src: GUESS (confidence: low) (compiler-generated static init filling package-data definition table slots with type-check singleton)
// sub_1400838c0: compiler-generated static-initializer (package-data definition table), VA 0x1400838c0, 248 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataFloat;
struct BGSPackageDataLocation;
struct IPackageDataAIWorldLocationHandle;
extern "C" {
extern void* DAT_1420b1750;
extern bool DAT_1420b1758;
extern void* DAT_1420b1760;
extern const char str_1418cd0b0[];
extern void* DAT_1420b1768;
extern bool DAT_1420b1770;
extern const char vtbl_1418ca728[];
extern const char vtbl_1418c9da8[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>::BGSPackageDataTypeCheck() : vptr(vtbl_1418ca728) {}
template <> inline BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c9da8) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_1400838c0()
{
    DAT_1420b1750 = GetTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>();
    DAT_1420b1758 = true;
    DAT_1420b1760 = (void*)str_Height;
    DAT_1420b1768 = GetTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>();
    DAT_1420b1770 = true;
}
