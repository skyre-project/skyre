// name: Setting_sReportModCat_Religious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02a8 is the setting "sReportModCat_Religious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b02a8[];

extern "C" void sub_141786400() {
    DestroySetting<GameSettings>(sReportModCat_Religious_Setting);
}
