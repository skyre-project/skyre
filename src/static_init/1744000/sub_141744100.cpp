// name: Setting_sDayTuesday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a378 is the setting "sDayTuesday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a378[];

extern "C" void sub_141744100() {
    DestroySetting<GameSettings>(sDayTuesday_Setting);
}
