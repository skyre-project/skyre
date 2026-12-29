// name: Setting_fMagicNightEyeAmbient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab448 is the setting "fMagicNightEyeAmbient")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab448[];

extern "C" void sub_141778530() {
    DestroySetting<GameSettings>(fMagicNightEyeAmbient_Setting);
}
