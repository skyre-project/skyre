// name: Setting_fMagicLightForwardOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab160 is the setting "fMagicLightForwardOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab160[];

extern "C" void sub_1417783f0() {
    DestroySetting<GameSettings>(fMagicLightForwardOffset_Setting);
}
