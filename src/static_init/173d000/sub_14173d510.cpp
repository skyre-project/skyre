// name: Setting_sMagicProjectileTypeFog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b20 is the setting "sMagicProjectileTypeFog")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b20[];

extern "C" void sub_14173d510() {
    DestroySetting<GameSettings>(sMagicProjectileTypeFog_Setting);
}
