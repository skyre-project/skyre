// name: `dynamic initializer for 'kProcedureFindParamTypes''  // src: LE_MAP (??__EkProcedureFindParamTypes@@YAXXZ, matched by unique string "SearchOwnInventory")
// sub_140082c90 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b1378.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca360[];
extern "C" char DAT_1418cad68[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1378[5];

extern "C" void sub_140082c90(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1378[0].flag = 1;
    DAT_1420b1378[0].tc = p_1431ec6d8;
    DAT_1420b1378[0].name = "TargetSelector";
    const void* p_1431ec710 = PackageDataTypeCheck<DAT_1418ca360>();
    DAT_1420b1378[1].flag = 1;
    DAT_1420b1378[1].tc = p_1431ec710;
    DAT_1420b1378[1].name = "ObjectList";
    const void* p_1431ec770 = PackageDataTypeCheck<DAT_1418cad68>();
    DAT_1420b1378[2].flag = 0;
    DAT_1420b1378[2].tc = p_1431ec770;
    DAT_1420b1378[2].name = "SearchOwnInventory";
    DAT_1420b1378[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1378[3].name = "RandomizeList";
    DAT_1420b1378[3].flag = 0;
    DAT_1420b1378[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1378[4].flag = 0;
}
