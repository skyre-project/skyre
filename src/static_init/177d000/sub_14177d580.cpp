// name: Setting_sCloseModManager_Confirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae850 is the setting "sCloseModManager_Confirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae850[];

extern "C" void sub_14177d580() {
    DestroySetting<GameSettings>(DAT_1420ae850);
}
