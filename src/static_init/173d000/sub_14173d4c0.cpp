// name: Setting_sMagicProjectileTypeBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076af0 is the setting "sMagicProjectileTypeBolt")
#include "types/SettingInit.h"
extern "C" char DAT_142076af0[];

extern "C" void sub_14173d4c0() {
    DestroySetting<GameSettings>(DAT_142076af0);
}
