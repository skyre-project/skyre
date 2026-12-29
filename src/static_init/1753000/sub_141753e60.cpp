// name: Setting_fMagickaRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12f8 is the setting "fMagickaRegenDelayMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a12f8[];

extern "C" void sub_141753e60() {
    DestroySetting<GameSettings>(fMagickaRegenDelayMax_Setting);
}
