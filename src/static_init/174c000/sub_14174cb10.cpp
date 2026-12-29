// name: Setting_fDefaultHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cce8 is the setting "fDefaultHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cce8[];

extern "C" void sub_14174cb10() {
    DestroySetting<GameSettings>(fDefaultHealth_Setting);
}
