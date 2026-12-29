// name: Setting_sConfirmNewMods_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae898 is the setting "sConfirmNewMods")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae898[];

extern "C" void sub_14177d800() {
    DestroySetting<GameSettings>(sConfirmNewMods_Setting);
}
