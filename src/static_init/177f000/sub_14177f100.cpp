// name: Setting_sEnterName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad188 is the setting "sEnterName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad188[];

extern "C" void sub_14177f100() {
    DestroySetting<GameSettings>(sEnterName_Setting);
}
