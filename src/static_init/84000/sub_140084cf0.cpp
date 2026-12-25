// name: InitPackageDataTypeCheckSingleton  // src: GUESS (confidence: low) (compiler static-init; stores the IAITarget/BGSPackageDataRef type-check singleton into a global and )
// sub_140084cf0: compiler-generated static-initializer (package-data definition table), VA 0x140084cf0, 126 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataRef;
struct IAITarget;
extern "C" {
extern void* DAT_1420b1d58;
extern bool DAT_1420b1d60;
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

extern "C" void sub_140084cf0()
{
    DAT_1420b1d58 = GetTypeCheck<IAITarget, BGSPackageDataRef>();
    DAT_1420b1d60 = true;
}
