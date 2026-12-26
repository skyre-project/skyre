// name: Setting_sMagicSchoolIllusion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076898 is the setting "sMagicSchoolIllusion")
#include "types/SettingInit.h"
extern "C" char DAT_142076898[];

extern "C" void sub_14173d6a0() {
    DestroySetting<GameSettings>(DAT_142076898);
}
