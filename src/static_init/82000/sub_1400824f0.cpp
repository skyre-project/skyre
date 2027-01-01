// name: InitPackageDataTemplateFields  // src: GUESS (confidence: medium) (fills five fixed PkgRec slots with flags, type-check objects, and field name strings at startup)
// sub_1400824f0 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b1188.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

extern "C" char DAT_1418c99c8[];
extern "C" char DAT_1418c9040[];
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1188[5];

extern "C" void sub_1400824f0(void)
{
    const void* p_1431ec6b0 = PackageDataTypeCheck<DAT_1418c99c8>();
    DAT_1420b1188[0].flag = 1;
    DAT_1420b1188[0].tc = p_1431ec6b0;
    DAT_1420b1188[0].name = "Target";
    const void* p_1431ec670 = PackageDataTypeCheck<DAT_1418c9040>();
    DAT_1420b1188[1].flag = 1;
    DAT_1420b1188[1].tc = p_1431ec670;
    DAT_1420b1188[1].name = "FinishSpeaking";
    DAT_1420b1188[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1188[2].name = "LookAtTarget";
    DAT_1420b1188[2].flag = 1;
    DAT_1420b1188[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1188[3].name = "ForceSubtitle";
    DAT_1420b1188[3].flag = 1;
    DAT_1420b1188[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1188[4].flag = 1;
}
