// name: Setting_sReportModCat_Slander_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02c0 is the setting "sReportModCat_Slander")
#include "types/SettingInit.h"
extern "C" char DAT_1420b02c0[];

extern "C" void sub_141786450() {
    DestroySetting<GameSettings>(DAT_1420b02c0);
}
