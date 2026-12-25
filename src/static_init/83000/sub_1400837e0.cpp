// name: StaticInit_PackageDataTypeCheck_AIWorldLocationHandle  // src: GUESS (confidence: medium) (stores the GetTypeCheck<AIWorldLocationHandle, Location> singleton into a global and sets an init fl)
// sub_1400837e0: compiler-generated static-initializer (package-data definition table), VA 0x1400837e0, 126 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataLocation;
struct IPackageDataAIWorldLocationHandle;
extern "C" {
extern void* DAT_1420b1730;
extern bool DAT_1420b1738;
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

extern "C" void sub_1400837e0()
{
    DAT_1420b1730 = GetTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>();
    DAT_1420b1738 = true;
}
