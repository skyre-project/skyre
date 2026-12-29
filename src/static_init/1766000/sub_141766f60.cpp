// name: Setting_fGunShellCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fb8 is the setting "fGunShellCameraDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5fb8[];

extern "C" void sub_141766f60() {
    DestroySetting<GameSettings>(fGunShellCameraDistance_Setting);
}
