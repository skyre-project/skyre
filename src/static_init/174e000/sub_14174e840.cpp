// name: Setting_fSecondsBetweenWindowUpdate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e790 is the setting "fSecondsBetweenWindowUpdate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e790[];

extern "C" void sub_14174e840() {
    DestroySetting<GameSettings>(fSecondsBetweenWindowUpdate_Setting);
}
