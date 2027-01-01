// name: `dynamic initializer for 'kProcedurePatrolParamTypes''  // src: LE_MAP (??__EkProcedurePatrolParamTypes@@YAXXZ, matched by unique string "RideHorseIfPossible")
// sub_140083ef0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 6 {typeCheck*, flag, name} records at DAT_1420b1908.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9040[];
extern "C" char DAT_1418ca728[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1908[6];

extern "C" void sub_140083ef0(void)
{
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b1908[0].flag = 1;
    DAT_1420b1908[0].tc = p_1431ec670;
    DAT_1420b1908[0].name = "PointRadius";
    const void* p_1431ec738 = PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataFloat_BGSPackageDataFloat_vftable>();
    DAT_1420b1908[1].flag = 1;
    DAT_1420b1908[1].tc = p_1431ec738;
    DAT_1420b1908[1].name = "Repeatable";
    DAT_1420b1908[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1908[2].name = "StartAtNearestPoint";
    DAT_1420b1908[2].flag = 1;
    DAT_1420b1908[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1908[3].name = "RideHorseIfPossible";
    DAT_1420b1908[3].flag = 0;
    DAT_1420b1908[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1908[4].name = "StaticPathing";
    DAT_1420b1908[4].flag = 0;
    DAT_1420b1908[5].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1908[5].flag = 0;
}
