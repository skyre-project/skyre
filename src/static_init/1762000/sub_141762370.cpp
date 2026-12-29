// name: Setting_fArrowMinVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7440 is the setting "fArrowMinVelocity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7440[];

extern "C" void sub_141762370() {
    DestroySetting<GameSettings>(fArrowMinVelocity_Setting);
}
