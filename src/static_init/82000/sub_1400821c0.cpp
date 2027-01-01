// name: `dynamic initializer for 'kProcedureAcquireParamTypes''  // src: LE_MAP (??__EkProcedureAcquireParamTypes@@YAXXZ, matched by unique string "AllowPickpocketing")
// sub_1400821c0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b10c8.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9040[];
extern "C" char DAT_1418c9060[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b10c8[5];

extern "C" void sub_1400821c0(void)
{
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b10c8[0].flag = 1;
    DAT_1420b10c8[0].tc = p_1431ec670;
    DAT_1420b10c8[0].name = "NumToAcquire";
    const void* p_1431ec660 = PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataInt_BGSPackageDataInt_vftable>();
    DAT_1420b10c8[1].flag = 0;
    DAT_1420b10c8[1].tc = p_1431ec660;
    DAT_1420b10c8[1].name = "AllowStealing";
    DAT_1420b10c8[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[2].name = "AllowPickpocketing";
    DAT_1420b10c8[2].flag = 0;
    DAT_1420b10c8[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[3].name = "AllowKilling";
    DAT_1420b10c8[3].flag = 0;
    DAT_1420b10c8[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b10c8[4].flag = 0;
}
