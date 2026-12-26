// name: Setting_sMagicTypePower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076928 is the setting "sMagicTypePower")
#include "types/SettingInit.h"
extern "C" char DAT_142076928[];

extern "C" void sub_14173d9c0() {
    DestroySetting<GameSettings>(DAT_142076928);
}
