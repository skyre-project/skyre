// name: Setting_fPickSpring3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbe8 is the setting "fPickSpring3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fbe8[];

extern "C" void sub_141754590() {
    DestroySetting<GameSettings>(fPickSpring3_Setting);
}
