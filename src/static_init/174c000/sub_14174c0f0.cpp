// name: Setting_sPronounObjMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209caf8 is the setting "sPronounObjMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209caf8[];

extern "C" void sub_14174c0f0() {
    DestroySetting<GameSettings>(DAT_14209caf8);
}
