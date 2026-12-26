// name: Setting_fPickSpring1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbb8 is the setting "fPickSpring1")
#include "types/SettingInit.h"
extern "C" char DAT_14209fbb8[];

extern "C" void sub_1417544f0() {
    DestroySetting<GameSettings>(DAT_14209fbb8);
}
