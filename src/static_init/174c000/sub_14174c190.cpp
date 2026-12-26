// name: Setting_sPronounPosMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb28 is the setting "sPronounPosMale")
#include "types/SettingInit.h"
extern "C" char DAT_14209cb28[];

extern "C" void sub_14174c190() {
    DestroySetting<GameSettings>(DAT_14209cb28);
}
