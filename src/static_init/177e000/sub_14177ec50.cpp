// name: Setting_sEffectsVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbb8 is the setting "sEffectsVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acbb8[];

extern "C" void sub_14177ec50() {
    DestroySetting<GameSettings>(sEffectsVolume_Setting);
}
