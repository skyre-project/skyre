// name: InitPackageDataTemplateFields  // src: GUESS (confidence: medium) (fills five {typeCheck, flag, name} records in DAT_1420b1b38 with fixed names like "Target" and "Look)
// sub_140084540 -- AI package-data field table initialiser (BGSPackageData* template description):
// fills 5 {typeCheck*, flag, name} records at DAT_1420b1b38.  Each distinct type-check object is a
// function-local thread-safe static (vftable store + atexit), shared across the sibling functions.
// Build: -EHsc -Ot.
#include "pkgdata_common.h"

PKG_TC(1431ec6b0, 1418c99c8, 14178b4c0)
PKG_TC(1431ec670, 1418c9040, 14178b440)
extern "C" const void* BGSPackageDataTypeCheck_GetInstance();  // 14045ee70
extern "C" PkgRec DAT_1420b1b38[5];

extern "C" void sub_140084540(void)
{
    const void* p_1431ec6b0 = &GetTC_1431ec6b0();
    DAT_1420b1b38[0].flag = 1;
    DAT_1420b1b38[0].tc = p_1431ec6b0;
    DAT_1420b1b38[0].name = "Target";
    const void* p_1431ec670 = &GetTC_1431ec670();
    DAT_1420b1b38[1].flag = 0;
    DAT_1420b1b38[1].tc = p_1431ec670;
    DAT_1420b1b38[1].name = "FinishSpeaking";
    DAT_1420b1b38[2].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1b38[2].name = "LookAtTarget";
    DAT_1420b1b38[2].flag = 1;
    DAT_1420b1b38[3].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1b38[3].name = "ForceSubtitle";
    DAT_1420b1b38[3].flag = 1;
    DAT_1420b1b38[4].tc = BGSPackageDataTypeCheck_GetInstance();
    DAT_1420b1b38[4].flag = 1;
}
