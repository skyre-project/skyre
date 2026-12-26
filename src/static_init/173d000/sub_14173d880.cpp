// name: Setting_sMagicTypeLesserPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076910 is the setting "sMagicTypeLesserPower")
#include "types/SettingInit.h"
extern "C" char DAT_142076910[];

extern "C" void sub_14173d880() {
    DestroySetting<GameSettings>(DAT_142076910);
}
