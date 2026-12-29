// name: Setting_fAuroraFadeInStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7d8 is the setting "fAuroraFadeInStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e7d8[];

extern "C" void sub_14174e570() {
    DestroySetting<GameSettings>(fAuroraFadeInStart_Setting);
}
