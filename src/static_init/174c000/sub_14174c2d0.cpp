// name: Setting_sPronounRefMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb88 is the setting "sPronounRefMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb88[];

extern "C" void sub_14174c2d0() {
    DestroySetting<GameSettings>(DAT_14209cb88);
}
