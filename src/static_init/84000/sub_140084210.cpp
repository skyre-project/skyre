// name: InitPackageDataTypeCheckSlot  // src: GUESS (confidence: medium) (static initializer assigns the function-local BGSPackageDataTypeCheck singleton to global DAT_1431ec)
// sub_140084210: compiler-generated static-initializer (package-data definition table), VA 0x140084210, 136 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataRef;
struct IAITarget;
extern "C" {
extern void* DAT_1431ec8e8;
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

extern "C" void sub_140084210()
{
    DAT_1431ec8e8 = GetTypeCheck<IAITarget, BGSPackageDataRef>();
}
