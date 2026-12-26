// name: Setting_sReportModCat_Religious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02a8 is the setting "sReportModCat_Religious")
#include "types/SettingInit.h"
extern "C" char DAT_1420b02a8[];

extern "C" void sub_141786400() {
    DestroySetting<GameSettings>(DAT_1420b02a8);
}
