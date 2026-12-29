// name: Setting_sPronounIntMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbb8 is the setting "sPronounIntMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cbb8[];

extern "C" void sub_14174c000() {
    DestroySetting<GameSettings>(sPronounIntMale_Setting);
}
