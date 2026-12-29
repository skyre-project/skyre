// name: Setting_sPronounRefFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cba0 is the setting "sPronounRefFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cba0[];

extern "C" void sub_14174c280() {
    DestroySetting<GameSettings>(sPronounRefFemale_Setting);
}
