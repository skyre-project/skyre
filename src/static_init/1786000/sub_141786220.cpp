// name: Setting_sReportModCat_General_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae958 is the setting "sReportModCat_General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae958[];

extern "C" void sub_141786220() {
    DestroySetting<GameSettings>(sReportModCat_General_Setting);
}
