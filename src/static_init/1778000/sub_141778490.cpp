// name: Setting_fMagicLightRadiusBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1a8 is the setting "fMagicLightRadiusBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab1a8[];

extern "C" void sub_141778490() {
    DestroySetting<GameSettings>(fMagicLightRadiusBase_Setting);
}
