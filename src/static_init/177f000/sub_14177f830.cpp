// name: Setting_sGeneralSubtitles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2c8 is the setting "sGeneralSubtitles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2c8[];

extern "C" void sub_14177f830() {
    DestroySetting<GameSettings>(sGeneralSubtitles_Setting);
}
