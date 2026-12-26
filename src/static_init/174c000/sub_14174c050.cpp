// name: Setting_sPronounMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cac8 is the setting "sPronounMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cac8[];

extern "C" void sub_14174c050() {
    DestroySetting<GameSettings>(DAT_14209cac8);
}
