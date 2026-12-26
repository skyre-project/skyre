// name: Setting_sMagicProjectileTypeSpray_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b08 is the setting "sMagicProjectileTypeSpray")
#include "types/SettingInit.h"
extern "C" char DAT_142076b08[];

extern "C" void sub_14173d560() {
    DestroySetting<GameSettings>(DAT_142076b08);
}
