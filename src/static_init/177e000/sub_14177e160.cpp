// name: Setting_sDeleteAllModsConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7f0 is the setting "sDeleteAllModsConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae7f0[];

extern "C" void sub_14177e160() {
    DestroySetting<GameSettings>(DAT_1420ae7f0);
}
