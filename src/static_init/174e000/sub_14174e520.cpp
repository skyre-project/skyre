// name: Setting_fAutoraFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7f0 is the setting "fAutoraFadeIn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e7f0[];

extern "C" void sub_14174e520() {
    DestroySetting<GameSettings>(fAutoraFadeIn_Setting);
}
