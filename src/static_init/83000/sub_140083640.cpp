// name: `dynamic initializer for 'kProcedureGuardParamTypes''  // src: LE_MAP (??__EkProcedureGuardParamTypes@@YAXXZ, matched by unique string "ImmediateAttackRadius")
// sub_140083640 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 4 {typeCheck*, flag, name} records at DAT_1420b16c8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

PKG_TC(1431ec6d8, 1418c9da8, 14178b500)
PKG_TC(1431ec710, 1418ca360, 14178b550)
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" PkgRec DAT_1420b16c8[4];

extern "C" void sub_140083640(void)
{
    const void* p_1431ec6d8 = &GetTC_1431ec6d8();
    DAT_1420b16c8[0].flag = 1;
    DAT_1420b16c8[0].tc = p_1431ec6d8;
    DAT_1420b16c8[0].name = "SuspiciousOf";
    const void* p_1431ec710 = &GetTC_1431ec710();
    DAT_1420b16c8[1].flag = 0;
    DAT_1420b16c8[1].tc = p_1431ec710;
    DAT_1420b16c8[1].name = "WarnOnlyRadius";
    DAT_1420b16c8[2].tc = GetStaticLocalInstance();
    DAT_1420b16c8[2].name = "ImmediateAttackRadius";
    DAT_1420b16c8[2].flag = 0;
    DAT_1420b16c8[3].tc = GetStaticLocalInstance();
    DAT_1420b16c8[3].flag = 0;
}
