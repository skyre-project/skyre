// name: Setting_fBloodSplatterFlareOffsetScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d80 is the setting "fBloodSplatterFlareOffsetScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d80[];

extern "C" void sub_141762c80() {
    DestroySetting<GameSettings>(fBloodSplatterFlareOffsetScale_Setting);
}
