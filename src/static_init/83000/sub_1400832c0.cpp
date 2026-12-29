#include "global_names.h"
// name: InitPackageDataDefinitionTable  // src: GUESS (confidence: medium) (static initializer filling sequential definition slots with type-check objects, name strings, and bo)
// sub_1400832c0: compiler-generated static-initializer (package-data definition table), VA 0x1400832c0, 193 bytes.
// Fills definition-table slots; the type-check singletons are thread-safe function-local statics of
// BGSPackageDataTypeCheck<A,B> (first use runs the CRT guard protocol, ctor installs the retail vftable).

extern "C" {
extern void* DAT_1420b1528;
extern void* BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();  // 140472ad0
extern void* DAT_1420b1538;
extern const char str_1418cbcc8[];
extern bool DAT_1420b1530;
extern void* DAT_1420b1540;
extern void* GetStaticLocalInstance();  // 140468030
extern void* DAT_1420b1550;
extern const char str_1418cbcd8[];
extern bool DAT_1420b1548;
extern void* DAT_1420b1558;
extern void* DAT_1420b1568;
extern const char str_1418cbce8[];
extern bool DAT_1420b1560;
extern void* DAT_1420b1570;
extern void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern void* DAT_1420b1580;
extern const char str_1418ca7a8[];
extern bool DAT_1420b1578;
extern void* DAT_1420b1588;
extern void* DAT_1420b1598;
extern const char str_1418cbcf8[];
extern bool DAT_1420b1590;
extern void* DAT_1420b15a0;
extern bool DAT_1420b15a8;
}

template <class A, class B> struct BGSPackageDataTypeCheck {
    const void* vptr;                       // retail vftable
    BGSPackageDataTypeCheck();
    ~BGSPackageDataTypeCheck() {}
};

template <class A, class B> __forceinline BGSPackageDataTypeCheck<A, B>* GetTypeCheck()
{
    static BGSPackageDataTypeCheck<A, B> inst;
    return &inst;
}

extern "C" void sub_1400832c0()
{
    DAT_1420b1528 = BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();
    DAT_1420b1538 = (void*)str_MinRadius;
    DAT_1420b1530 = true;
    DAT_1420b1540 = GetStaticLocalInstance();
    DAT_1420b1550 = (void*)str_MaxRadius;
    DAT_1420b1548 = true;
    DAT_1420b1558 = GetStaticLocalInstance();
    DAT_1420b1568 = (void*)str_GoToLeadersGoal;
    DAT_1420b1560 = true;
    DAT_1420b1570 = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1580 = (void*)str_RideHorseIfPossible;
    DAT_1420b1578 = false;
    DAT_1420b1588 = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1598 = (void*)str_NeedLOS;
    DAT_1420b1590 = false;
    DAT_1420b15a0 = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b15a8 = false;
}
