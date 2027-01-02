// name: `dynamic initializer for 'kProcedureEscortParamTypes''  // src: LE_MAP (??__EkProcedureEscortParamTypes@@YAXXZ, matched by unique string "RideHorseIfPossible")
// sub_1400829f0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 9 {typeCheck*, flag, name} records at DAT_1420b1298.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418ca708[];
extern "C" char DAT_1418c9060[];
extern "C" char DAT_1418c9da8[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" PkgRec DAT_1420b1298[9];

extern "C" void sub_1400829f0(void)
{
    const void* p_1431ec748 = PackageDataTypeCheck<DAT_1418ca708>();
    DAT_1420b1298[0].flag = 1;
    DAT_1420b1298[0].tc = p_1431ec748;
    DAT_1420b1298[0].name = "NumberToEscort";
    const void* p_1431ec660 = PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt_vftable>();
    DAT_1420b1298[1].flag = 1;
    DAT_1420b1298[1].tc = p_1431ec660;
    DAT_1420b1298[1].name = "Destination";
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1298[2].flag = 1;
    DAT_1420b1298[2].tc = p_1431ec6d8;
    DAT_1420b1298[2].name = "EscortWaitDist";
    DAT_1420b1298[3].tc = GetStaticLocalInstance();
    DAT_1420b1298[3].name = "FollowMinDist";
    DAT_1420b1298[3].flag = 1;
    DAT_1420b1298[4].tc = GetStaticLocalInstance();
    DAT_1420b1298[4].name = "FollowMaxDist";
    DAT_1420b1298[4].flag = 1;
    DAT_1420b1298[5].tc = GetStaticLocalInstance();
    DAT_1420b1298[5].name = "RideHorseIfPossible";
    DAT_1420b1298[5].flag = 1;
    DAT_1420b1298[6].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1298[6].name = "PreferPreferredPath";
    DAT_1420b1298[6].flag = 0;
    DAT_1420b1298[7].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1298[7].name = "RunIfBehindDist";
    DAT_1420b1298[7].flag = 0;
    DAT_1420b1298[8].tc = GetStaticLocalInstance();
    DAT_1420b1298[8].flag = 0;
}
