// name: InitBoolPackageDataTypeCheck  // src: GUESS (confidence: medium) (stores the BGSPackageDataTypeCheck<Bool,Bool> singleton into one global slot; static-init folder)
// sub_1400840f0: compiler-generated static-initializer (package-data definition table), VA 0x1400840f0, 136 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataBool;
extern "C" {
extern void* DAT_1431ec8f8;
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

extern "C" void sub_1400840f0()
{
    DAT_1431ec8f8 = GetTypeCheck<BGSPackageDataBool, BGSPackageDataBool>();
}
