// name: Setting_iAVDhmsLevelUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca98 is the setting "iAVDhmsLevelUp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca98[];

extern "C" void sub_14174bcf0() {
    DestroySetting<GameSettings>(iAVDhmsLevelUp_Setting);
}
