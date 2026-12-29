// name: Setting_fConfidenceBrave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078188 is the setting "fConfidenceBrave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078188[];

extern "C" void sub_141740ce0() {
    DestroySetting<GameSettings>(fConfidenceBrave_Setting);
}
