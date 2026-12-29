// name: Setting_sSoulLevelNamePetty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4e0 is the setting "sSoulLevelNamePetty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4e0[];

extern "C" void sub_141747b70() {
    DestroySetting<GameSettings>(sSoulLevelNamePetty_Setting);
}
