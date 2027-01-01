// name: InitPackageDataFieldTable  // src: GUESS (confidence: medium) (fills three {typeCheck, flag, name} records in DAT_1420b1208 with "Location" and "LookAtTarget" name)
// sub_1400826c0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 3 {typeCheck*, flag, name} records at DAT_1420b1208.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c9040[];
extern "C" char DAT_1418c9da8[];
extern "C" char DAT_1418c9080[];
extern "C" PkgRec DAT_1420b1208[3];

extern "C" void sub_1400826c0(void)
{
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b1208[0].flag = 1;
    DAT_1420b1208[0].tc = p_1431ec670;
    DAT_1420b1208[0].name = "Location";
    const void* p_1431ec6d8 = PackageDataTypeCheck<BGSPackageDataTypeCheck_IPackageDataAIWorldLocationHandle_BGSPackageDataLocation_vftable>();
    DAT_1420b1208[1].flag = 1;
    DAT_1420b1208[1].tc = p_1431ec6d8;
    DAT_1420b1208[1].name = "LookAtTarget";
    const void* p_1431ec650 = PackageDataTypeCheck<BGSPackageDataTypeCheck_BGSPackageDataBool_BGSPackageDataBool_vftable>();
    DAT_1420b1208[2].flag = 1;
    DAT_1420b1208[2].tc = p_1431ec650;
}
