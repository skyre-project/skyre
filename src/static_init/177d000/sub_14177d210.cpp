// name: Setting_sChangedModsResetConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae808 is the setting "sChangedModsResetConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae808[];

extern "C" void sub_14177d210() {
    DestroySetting<GameSettings>(DAT_1420ae808);
}
