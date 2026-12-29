// name: Setting_fPickSpring2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbd0 is the setting "fPickSpring2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fbd0[];

extern "C" void sub_141754540() {
    DestroySetting<GameSettings>(fPickSpring2_Setting);
}
