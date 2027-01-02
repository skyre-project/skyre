// name: `dynamic initializer for 'kProcedureUseWeaponParamTypes''  // src: LE_MAP (??__EkProcedureUseWeaponParamTypes@@YAXXZ, matched by unique string "AlwaysPowerAttack")
// sub_1400850c0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 19 {typeCheck*, flag, name} records at DAT_1420b2058.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca360[];
extern "C" char DAT_1418c9040[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" const void* BGSPackageDataTypeCheck_GetInstance_912f0();  // 1404912f0
extern "C" PkgRec DAT_1420b2058[19];

extern "C" void sub_1400850c0(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b2058[0].flag = 1;
    DAT_1420b2058[0].tc = p_1431ec6d8;
    DAT_1420b2058[0].name = "Weapon";
    const void* p_1431ec710 = PackageDataTypeCheck<DAT_1418ca360>();
    DAT_1420b2058[1].flag = 1;
    DAT_1420b2058[1].tc = p_1431ec710;
    DAT_1420b2058[1].name = "Target";
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b2058[2].flag = 1;
    DAT_1420b2058[2].tc = p_1431ec670;
    DAT_1420b2058[2].name = "AlwaysHit";
    DAT_1420b2058[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[3].name = "RepeatFire";
    DAT_1420b2058[3].flag = 1;
    DAT_1420b2058[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[4].name = "VolleyFire";
    DAT_1420b2058[4].flag = 1;
    DAT_1420b2058[5].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[5].name = "CrouchReload";
    DAT_1420b2058[5].flag = 1;
    DAT_1420b2058[6].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[6].name = "DoNoDamage";
    DAT_1420b2058[6].flag = 1;
    DAT_1420b2058[7].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[7].name = "HoldWhenBlocked";
    DAT_1420b2058[7].flag = 1;
    DAT_1420b2058[8].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[8].name = "VolleyWaitMin";
    DAT_1420b2058[8].flag = 1;
    DAT_1420b2058[9].tc = GetStaticLocalInstance();
    DAT_1420b2058[9].name = "VolleyWaitMax";
    DAT_1420b2058[9].flag = 1;
    DAT_1420b2058[10].tc = GetStaticLocalInstance();
    DAT_1420b2058[10].name = "VolleysPerBurst";
    DAT_1420b2058[10].flag = 1;
    DAT_1420b2058[11].tc = BGSPackageDataTypeCheck_GetInstance_912f0();
    DAT_1420b2058[11].name = "VolleyShotsMin";
    DAT_1420b2058[11].flag = 1;
    DAT_1420b2058[12].tc = BGSPackageDataTypeCheck_GetInstance_912f0();
    DAT_1420b2058[12].name = "VolleyShotsMax";
    DAT_1420b2058[12].flag = 1;
    DAT_1420b2058[13].tc = BGSPackageDataTypeCheck_GetInstance_912f0();
    DAT_1420b2058[13].name = "AllowCombatStart";
    DAT_1420b2058[13].flag = 1;
    DAT_1420b2058[14].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[14].name = "AimWithoutFiring";
    DAT_1420b2058[14].flag = 0;
    DAT_1420b2058[15].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[15].name = "AlwaysPowerAttack";
    DAT_1420b2058[15].flag = 0;
    DAT_1420b2058[16].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[16].name = "DoHeadtracking";
    DAT_1420b2058[16].flag = 0;
    DAT_1420b2058[17].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b2058[17].name = "BlockPercent";
    DAT_1420b2058[17].flag = 0;
    DAT_1420b2058[18].tc = GetStaticLocalInstance();
    DAT_1420b2058[18].flag = 0;
}
