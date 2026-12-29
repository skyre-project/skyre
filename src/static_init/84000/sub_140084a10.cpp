#include "global_names.h"
// name: BGSPackageDataLocation_StaticInit  // src: GUESS (confidence: low) (compiler static initializer filling package-data definition slots with type-check singleton and stri)
// sub_140084a10: compiler-generated static-initializer (package-data definition table), VA 0x140084a10, 195 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataLocation;
struct IPackageDataAIWorldLocationHandle;
extern "C" {
extern void* DAT_1420b1d08;
extern bool DAT_1420b1d10;
extern void* DAT_1420b1d18;
extern const char str_1418ca7a8[];
extern void* DAT_1420b1d20;
extern void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern void* DAT_1420b1d30;
extern const char str_1418ca7c0[];
extern bool DAT_1420b1d28;
extern void* DAT_1420b1d38;
extern bool DAT_1420b1d40;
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

extern "C" void sub_140084a10()
{
    DAT_1420b1d08 = GetTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>();
    DAT_1420b1d10 = true;
    DAT_1420b1d18 = (void*)str_RideHorseIfPossible;
    DAT_1420b1d20 = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1d30 = (void*)str_PreferPreferredPath;
    DAT_1420b1d28 = false;
    DAT_1420b1d38 = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1d40 = false;
}
