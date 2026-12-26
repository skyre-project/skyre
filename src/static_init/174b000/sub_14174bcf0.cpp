// name: Setting_iAVDhmsLevelUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca98 is the setting "iAVDhmsLevelUp")
#include "types/SettingInit.h"
extern "C" char DAT_14209ca98[];

extern "C" void sub_14174bcf0() {
    DestroySetting<GameSettings>(DAT_14209ca98);
}
