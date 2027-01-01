// name: `dynamic initializer for 'kProcedureWanderParamTypes''  // src: LE_MAP (??__EkProcedureWanderParamTypes@@YAXXZ, matched by unique string "Preferred Path Only")
// sub_140085610 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 4 {typeCheck*, flag, name} records at DAT_1420b2268.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca728[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b2268[4];

extern "C" void sub_140085610(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b2268[0].flag = 1;
    DAT_1420b2268[0].tc = p_1431ec6d8;
    DAT_1420b2268[0].name = "Preferred Path Only";
    DAT_1420b2268[1].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2268[1].name = "RideHorseIfPossible";
    DAT_1420b2268[1].flag = 1;
    DAT_1420b2268[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2268[2].name = "MinimumDistance";
    DAT_1420b2268[2].flag = 0;
    const void* p_1431ec738 = PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat_vftable>();
    DAT_1420b2268[3].flag = 0;
    DAT_1420b2268[3].tc = p_1431ec738;
}
