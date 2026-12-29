// name: Setting_fPickSpring4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc00 is the setting "fPickSpring4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fc00[];

extern "C" void sub_1417545e0() {
    DestroySetting<GameSettings>(fPickSpring4_Setting);
}
