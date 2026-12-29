// name: `dynamic initializer for 'kProcedureAcquireParamTypes''  // src: LE_MAP (??__EkProcedureAcquireParamTypes@@YAXXZ, matched by unique string "AllowPickpocketing")
// sub_1400821c0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b10c8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

PKG_TC(1431ec670, 1418c9040, 14178b440)
PKG_TC(1431ec660, 1418c9060, 14178b430)
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b10c8[5];

extern "C" void sub_1400821c0(void)
{
    const void* p_1431ec670 = &GetTC_1431ec670();
    DAT_1420b10c8[0].flag = 1;
    DAT_1420b10c8[0].tc = p_1431ec670;
    DAT_1420b10c8[0].name = "NumToAcquire";
    const void* p_1431ec660 = &GetTC_1431ec660();
    DAT_1420b10c8[1].flag = 0;
    DAT_1420b10c8[1].tc = p_1431ec660;
    DAT_1420b10c8[1].name = "AllowStealing";
    DAT_1420b10c8[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[2].name = "AllowPickpocketing";
    DAT_1420b10c8[2].flag = 0;
    DAT_1420b10c8[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[3].name = "AllowKilling";
    DAT_1420b10c8[3].flag = 0;
    DAT_1420b10c8[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[4].flag = 0;
}
