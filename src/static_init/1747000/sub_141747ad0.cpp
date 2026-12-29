// name: Setting_sSoulLevelNameGreater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b570 is the setting "sSoulLevelNameGreater")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b570[];

extern "C" void sub_141747ad0() {
    DestroySetting<GameSettings>(sSoulLevelNameGreater_Setting);
}
