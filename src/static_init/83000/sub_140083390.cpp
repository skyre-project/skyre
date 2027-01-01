// name: `dynamic initializer for 'kProcedureFollowToParamTypes''  // src: LE_MAP (??__EkProcedureFollowToParamTypes@@YAXXZ, matched by unique string "RideHorseIfPossible")
// sub_140083390 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 7 {typeCheck*, flag, name} records at DAT_1420b15b8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418cbd08[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" const void* BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();  // 140472ad0
extern "C" PkgRec DAT_1420b15b8[7];

extern "C" void sub_140083390(void)
{
    DAT_1420b15b8[0].tc = BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef_QInstanceS();
    DAT_1420b15b8[0].name = "EndLocation";
    DAT_1420b15b8[0].flag = 1;
    const void* p_1431ec7e0 = PackageDataTypeCheck<DAT_1418cbd08>();
    DAT_1420b15b8[1].flag = 0;
    DAT_1420b15b8[1].tc = p_1431ec7e0;
    DAT_1420b15b8[1].name = "MinRadius";
    DAT_1420b15b8[2].tc = GetStaticLocalInstance();
    DAT_1420b15b8[2].name = "MaxRadius";
    DAT_1420b15b8[2].flag = 1;
    DAT_1420b15b8[3].tc = GetStaticLocalInstance();
    DAT_1420b15b8[3].name = "GoToLeadersGoal";
    DAT_1420b15b8[3].flag = 1;
    DAT_1420b15b8[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b15b8[4].name = "RideHorseIfPossible";
    DAT_1420b15b8[4].flag = 1;
    DAT_1420b15b8[5].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b15b8[5].name = "NeedLOS";
    DAT_1420b15b8[5].flag = 0;
    DAT_1420b15b8[6].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b15b8[6].flag = 0;
}
