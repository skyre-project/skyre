// name: Setting_fMagicTrackingMultFog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab520 is the setting "fMagicTrackingMultFog")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab520[];

extern "C" void sub_141779110() {
    DestroySetting<GameSettings>(fMagicTrackingMultFog_Setting);
}
