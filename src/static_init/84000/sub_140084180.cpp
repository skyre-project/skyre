// name: InitPackageDataAIWorldLocationHandleTypeCheck  // src: GUESS (confidence: medium) (stores the GetTypeCheck<AIWorldLocationHandle, BGSPackageDataRef> singleton into global DAT_1431ec8f)
// sub_140084180: compiler-generated static-initializer (package-data definition table), VA 0x140084180, 136 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataRef;
struct IPackageDataAIWorldLocationHandle;
extern "C" {
extern void* DAT_1431ec8f0;
extern const char vtbl_1418cbd08[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataRef>::BGSPackageDataTypeCheck() : vptr(vtbl_1418cbd08) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140084180()
{
    DAT_1431ec8f0 = GetTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataRef>();
}
