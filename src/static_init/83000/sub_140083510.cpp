#include "global_names.h"
// name: `dynamic initializer for 'kProcedureForceGreetParamTypes''  // src: LE_MAP (??__EkProcedureForceGreetParamTypes@@YAXXZ, matched by unique string "TargetTriggerLocation")
// sub_140083510: compiler-generated static-initializer (package-data definition table), VA 0x140083510, 195 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).
struct BGSPackageDataTopic;
extern "C" {
extern void* DAT_1420b1678;
extern bool DAT_1420b1680;
extern void* DAT_1420b1688;
extern const char str_1418cc658[];
extern void* DAT_1420b1690;
extern void* BGSPackageDataTypeCheck_GetInstance_732d0();  // 1404732d0
extern void* DAT_1420b16a0;
extern const char str_1418cc668[];
extern bool DAT_1420b1698;
extern void* DAT_1420b16a8;
extern bool DAT_1420b16b0;
extern const char vtbl_1418c99c8[];
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};
template <> inline BGSPackageDataTypeCheck<BGSPackageDataTopic, BGSPackageDataTopic>::BGSPackageDataTypeCheck() : vptr(vtbl_1418c99c8) {}
template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_140083510()
{
    DAT_1420b1678 = GetTypeCheck<BGSPackageDataTopic, BGSPackageDataTopic>();
    DAT_1420b1680 = true;
    DAT_1420b1688 = (void*)str_NpcWaitLocation;
    DAT_1420b1690 = BGSPackageDataTypeCheck_GetInstance_732d0();
    DAT_1420b16a0 = (void*)str_TargetTriggerLocation;
    DAT_1420b1698 = true;
    DAT_1420b16a8 = BGSPackageDataTypeCheck_GetInstance_732d0();
    DAT_1420b16b0 = true;
}
