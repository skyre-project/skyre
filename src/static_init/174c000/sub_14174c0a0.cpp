// name: Setting_sPronounObjFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb10 is the setting "sPronounObjFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb10[];

extern "C" void sub_14174c0a0() {
    DestroySetting<GameSettings>(sPronounObjFemale_Setting);
}
