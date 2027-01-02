// name: `dynamic initializer for 'kProcedureFleeParamTypes''  // src: LE_MAP (??__EkProcedureFleeParamTypes@@YAXXZ, matched by unique string "UseDynamicGoalInstead")
// sub_140082eb0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 10 {typeCheck*, flag, name} records at DAT_1420b13f8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418ca708[];
extern "C" char DAT_1418c9da8[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" PkgRec DAT_1420b13f8[10];

extern "C" void sub_140082eb0(void)
{
    const void* p_1431ec748 = PackageDataTypeCheck<DAT_1418ca708>();
    DAT_1420b13f8[0].flag = 0;
    DAT_1420b13f8[0].tc = p_1431ec748;
    DAT_1420b13f8[0].name = "FleeTo";
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b13f8[1].flag = 0;
    DAT_1420b13f8[1].tc = p_1431ec6d8;
    DAT_1420b13f8[1].name = "UseDynamicGoalInstead";
    DAT_1420b13f8[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b13f8[2].name = "GoalRadius";
    DAT_1420b13f8[2].flag = 1;
    DAT_1420b13f8[3].tc = GetStaticLocalInstance();
    DAT_1420b13f8[3].name = "AvoidNodeRadius";
    DAT_1420b13f8[3].flag = 1;
    DAT_1420b13f8[4].tc = GetStaticLocalInstance();
    DAT_1420b13f8[4].name = "FleeDist";
    DAT_1420b13f8[4].flag = 1;
    DAT_1420b13f8[5].tc = GetStaticLocalInstance();
    DAT_1420b13f8[5].name = "RideHorseIfPossible";
    DAT_1420b13f8[5].flag = 1;
    DAT_1420b13f8[6].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b13f8[6].name = "ForgetDeadThreats";
    DAT_1420b13f8[6].flag = 0;
    DAT_1420b13f8[7].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b13f8[7].name = "Quiet";
    DAT_1420b13f8[7].flag = 0;
    DAT_1420b13f8[8].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b13f8[8].name = "CountsAsIsFleeing";
    DAT_1420b13f8[8].flag = 0;
    DAT_1420b13f8[9].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b13f8[9].flag = 0;
}
