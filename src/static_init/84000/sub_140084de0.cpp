// name: `dynamic initializer for 'kProcedureUseMagicParamTypes''  // src: LE_MAP (??__EkProcedureUseMagicParamTypes@@YAXXZ, matched by unique string "CooldownTimeMin")
// sub_140084de0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 11 {typeCheck*, flag, name} records at DAT_1420b1df8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca360[];
extern "C" char DAT_1418c9040[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" const void* BGSPackageDataTypeCheck_GetInstance_912f0();  // 1404912f0
extern "C" PkgRec DAT_1420b1df8[11];

extern "C" void sub_140084de0(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1df8[0].flag = 1;
    DAT_1420b1df8[0].tc = p_1431ec6d8;
    DAT_1420b1df8[0].name = "Spell";
    const void* p_1431ec710 = PackageDataTypeCheck<DAT_1418ca360>();
    DAT_1420b1df8[1].flag = 1;
    DAT_1420b1df8[1].tc = p_1431ec710;
    DAT_1420b1df8[1].name = "Target";
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b1df8[2].flag = 1;
    DAT_1420b1df8[2].tc = p_1431ec670;
    DAT_1420b1df8[2].name = "HoldWhenBlocked";
    DAT_1420b1df8[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1df8[3].name = "CastTimeMin";
    DAT_1420b1df8[3].flag = 1;
    DAT_1420b1df8[4].tc = GetStaticLocalInstance();
    DAT_1420b1df8[4].name = "CastTimeMax";
    DAT_1420b1df8[4].flag = 1;
    DAT_1420b1df8[5].tc = GetStaticLocalInstance();
    DAT_1420b1df8[5].name = "CooldownTimeMin";
    DAT_1420b1df8[5].flag = 1;
    DAT_1420b1df8[6].tc = GetStaticLocalInstance();
    DAT_1420b1df8[6].name = "CooldownTimeMax";
    DAT_1420b1df8[6].flag = 1;
    DAT_1420b1df8[7].tc = GetStaticLocalInstance();
    DAT_1420b1df8[7].name = "NumToCastMin";
    DAT_1420b1df8[7].flag = 1;
    DAT_1420b1df8[8].tc = BGSPackageDataTypeCheck_GetInstance_912f0();
    DAT_1420b1df8[8].name = "NumToCastMax";
    DAT_1420b1df8[8].flag = 1;
    DAT_1420b1df8[9].tc = BGSPackageDataTypeCheck_GetInstance_912f0();
    DAT_1420b1df8[9].name = "DualCast";
    DAT_1420b1df8[9].flag = 1;
    DAT_1420b1df8[10].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1df8[10].flag = 0;
}
