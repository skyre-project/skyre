// name: `dynamic initializer for 'kProcedureGuardParamTypes''  // src: LE_MAP (??__EkProcedureGuardParamTypes@@YAXXZ, matched by unique string "ImmediateAttackRadius")
// sub_140083640 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 4 {typeCheck*, flag, name} records at DAT_1420b16c8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418ca360[];
extern "C" const void* GetStaticLocalInstance();  // 140468030
extern "C" PkgRec DAT_1420b16c8[4];

extern "C" void sub_140083640(void)
{
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b16c8[0].flag = 1;
    DAT_1420b16c8[0].tc = p_1431ec6d8;
    DAT_1420b16c8[0].name = "SuspiciousOf";
    const void* p_1431ec710 = PackageDataTypeCheck<DAT_1418ca360>();
    DAT_1420b16c8[1].flag = 0;
    DAT_1420b16c8[1].tc = p_1431ec710;
    DAT_1420b16c8[1].name = "WarnOnlyRadius";
    DAT_1420b16c8[2].tc = GetStaticLocalInstance();
    DAT_1420b16c8[2].name = "ImmediateAttackRadius";
    DAT_1420b16c8[2].flag = 0;
    DAT_1420b16c8[3].tc = GetStaticLocalInstance();
    DAT_1420b16c8[3].flag = 0;
}
