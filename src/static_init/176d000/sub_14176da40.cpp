// name: Setting_sBloodTextureDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66f0 is the setting "sBloodTextureDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66f0[];

extern "C" void sub_14176da40() {
    DestroySetting<GameSettings>(sBloodTextureDefault_Setting);
}
