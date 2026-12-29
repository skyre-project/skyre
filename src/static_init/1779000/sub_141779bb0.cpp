// name: Setting_fShoutTimeout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab940 is the setting "fShoutTimeout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab940[];

extern "C" void sub_141779bb0() {
    DestroySetting<GameSettings>(fShoutTimeout_Setting);
}
