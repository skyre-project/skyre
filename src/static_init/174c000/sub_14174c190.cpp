// name: Setting_sPronounPosMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb28 is the setting "sPronounPosMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb28[];

extern "C" void sub_14174c190() {
    DestroySetting<GameSettings>(sPronounPosMale_Setting);
}
