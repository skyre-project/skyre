// name: Setting_sCloseModManager_Confirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae850 is the setting "sCloseModManager_Confirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae850[];

extern "C" void sub_14177d580() {
    DestroySetting<GameSettings>(sCloseModManager_Confirm_Setting);
}
