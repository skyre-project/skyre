// name: Setting_fMagicTrackingLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4c0 is the setting "fMagicTrackingLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab4c0[];

extern "C" void sub_141778fd0() {
    DestroySetting<GameSettings>(fMagicTrackingLimit_Setting);
}
