// name: `dynamic initializer for 'kProcedureSandboxParamTypes''  // src: LE_MAP (??__EkProcedureSandboxParamTypes@@YAXXZ, matched by unique string "AllowSpecialFurniture")
// sub_140084300 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 11 {typeCheck*, flag, name} records at DAT_1420b1a28.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" PkgRec DAT_1420b1a28[11];

extern "C" void sub_140084300(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1a28[0].flag = 1;
    DAT_1420b1a28[0].tc = p_1431ec6d8;
    DAT_1420b1a28[0].name = "AllowEating";
    DAT_1420b1a28[1].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[1].name = "AllowSleeping";
    DAT_1420b1a28[1].flag = 1;
    DAT_1420b1a28[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[2].name = "AllowConversation";
    DAT_1420b1a28[2].flag = 1;
    DAT_1420b1a28[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[3].name = "AllowIdleMarkers";
    DAT_1420b1a28[3].flag = 1;
    DAT_1420b1a28[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[4].name = "AllowSitting";
    DAT_1420b1a28[4].flag = 1;
    DAT_1420b1a28[5].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[5].name = "AllowWandering";
    DAT_1420b1a28[5].flag = 1;
    DAT_1420b1a28[6].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[6].name = "WanderPreferredPath";
    DAT_1420b1a28[6].flag = 1;
    DAT_1420b1a28[7].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[7].name = "Energy";
    DAT_1420b1a28[7].flag = 0;
    DAT_1420b1a28[8].tc = GetStaticLocalInstance();
    DAT_1420b1a28[8].name = "AllowSpecialFurniture";
    DAT_1420b1a28[8].flag = 0;
    DAT_1420b1a28[9].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1a28[9].name = "MinWanderDistance";
    DAT_1420b1a28[9].flag = 0;
    DAT_1420b1a28[10].tc = GetStaticLocalInstance();
    DAT_1420b1a28[10].flag = 0;
}
