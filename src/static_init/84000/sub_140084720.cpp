// name: `dynamic initializer for 'kProcedureShoutParamTypes''  // src: LE_MAP (??__EkProcedureShoutParamTypes@@YAXXZ, matched by unique string "HoldWhenBlocked")
// sub_140084720 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b1c18.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca360[];
extern "C" char DAT_1418c9040[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1c18[5];

extern "C" void sub_140084720(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1c18[0].flag = 1;
    DAT_1420b1c18[0].tc = p_1431ec6d8;
    DAT_1420b1c18[0].name = "Shout";
    const void* p_1431ec710 = PackageDataTypeCheck<DAT_1418ca360>();
    DAT_1420b1c18[1].flag = 1;
    DAT_1420b1c18[1].tc = p_1431ec710;
    DAT_1420b1c18[1].name = "Target";
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b1c18[2].flag = 1;
    DAT_1420b1c18[2].tc = p_1431ec670;
    DAT_1420b1c18[2].name = "HoldWhenBlocked";
    DAT_1420b1c18[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1c18[3].name = "JustHeadtrack";
    DAT_1420b1c18[3].flag = 1;
    DAT_1420b1c18[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1c18[4].flag = 0;
}
