// name: Setting_fConfidenceFoolhardy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078170 is the setting "fConfidenceFoolhardy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078170[];

extern "C" void sub_141740dd0() {
    DestroySetting<GameSettings>(fConfidenceFoolhardy_Setting);
}
