// name: Setting_iSoundLevelSilent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eee0 is the setting "iSoundLevelSilent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eee0[];

extern "C" void sub_141757d80() {
    DestroySetting<GameSettings>(iSoundLevelSilent_Setting);
}
