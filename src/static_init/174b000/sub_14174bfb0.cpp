// name: Setting_sPronounIntFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbd0 is the setting "sPronounIntFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbd0[];

extern "C" void sub_14174bfb0() {
    DestroySetting<GameSettings>(sPronounIntFemale_Setting);
}
