// name: Setting_sMagicCastOKText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076cd0 is the setting "sMagicCastOKText")
#include "types/SettingInit.h"
extern "C" char DAT_142076cd0[];

extern "C" void sub_14173d0b0() {
    DestroySetting<GameSettings>(DAT_142076cd0);
}
