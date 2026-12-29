// name: Setting_sMagicTypePower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076928 is the setting "sMagicTypePower")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076928[];

extern "C" void sub_14173d9c0() {
    DestroySetting<GameSettings>(sMagicTypePower_Setting);
}
