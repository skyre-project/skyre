// name: Setting_sMagicProjectileTypeFog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b20 is the setting "sMagicProjectileTypeFog")
#include "types/SettingInit.h"
extern "C" char DAT_142076b20[];

extern "C" void sub_14173d510() {
    DestroySetting<GameSettings>(DAT_142076b20);
}
