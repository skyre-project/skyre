// name: `dynamic initializer for 'kProcedureShoutParamTypes''  // src: LE_MAP (??__EkProcedureShoutParamTypes@@YAXXZ, matched by unique string "HoldWhenBlocked")
// sub_140084720 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b1c18.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

PKG_TC(1431ec6d8, 1418c9da8, 14178b500)
PKG_TC(1431ec710, 1418ca360, 14178b550)
PKG_TC(1431ec670, 1418c9040, 14178b440)
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1c18[5];

extern "C" void sub_140084720(void)
{
    const void* p_1431ec6d8 = &GetTC_1431ec6d8();
    DAT_1420b1c18[0].flag = 1;
    DAT_1420b1c18[0].tc = p_1431ec6d8;
    DAT_1420b1c18[0].name = "Shout";
    const void* p_1431ec710 = &GetTC_1431ec710();
    DAT_1420b1c18[1].flag = 1;
    DAT_1420b1c18[1].tc = p_1431ec710;
    DAT_1420b1c18[1].name = "Target";
    const void* p_1431ec670 = &GetTC_1431ec670();
    DAT_1420b1c18[2].flag = 1;
    DAT_1420b1c18[2].tc = p_1431ec670;
    DAT_1420b1c18[2].name = "HoldWhenBlocked";
    DAT_1420b1c18[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1c18[3].name = "JustHeadtrack";
    DAT_1420b1c18[3].flag = 1;
    DAT_1420b1c18[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1c18[4].flag = 0;
}
