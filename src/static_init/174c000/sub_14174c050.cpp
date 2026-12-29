// name: Setting_sPronounMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cac8 is the setting "sPronounMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cac8[];

extern "C" void sub_14174c050() {
    DestroySetting<GameSettings>(sPronounMale_Setting);
}
