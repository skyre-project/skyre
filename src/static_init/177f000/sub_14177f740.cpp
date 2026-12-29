// name: Setting_sGFWLive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae640 is the setting "sGFWLive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae640[];

extern "C" void sub_14177f740() {
    DestroySetting<GameSettings>(sGFWLive_Setting);
}
