// name: Setting_sMagicSchoolAlteration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076850 is the setting "sMagicSchoolAlteration")
#include "types/SettingInit.h"
extern "C" char DAT_142076850[];

extern "C" void sub_14173d5b0() {
    DestroySetting<GameSettings>(DAT_142076850);
}
