// name: Setting_sReportModCat_Racial_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0290 is the setting "sReportModCat_Racial")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0290[];

extern "C" void sub_1417863b0() {
    DestroySetting<GameSettings>(DAT_1420b0290);
}
