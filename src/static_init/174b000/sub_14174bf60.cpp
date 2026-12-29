// name: Setting_sPronounFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cae0 is the setting "sPronounFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cae0[];

extern "C" void sub_14174bf60() {
    DestroySetting<GameSettings>(sPronounFemale_Setting);
}
