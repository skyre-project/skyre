// name: Setting_fGunShellDirectionRandomize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f88 is the setting "fGunShellDirectionRandomize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f88[];

extern "C" void sub_141766fb0() {
    DestroySetting<GameSettings>(fGunShellDirectionRandomize_Setting);
}
