// name: Setting_sPronounPosObjFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb70 is the setting "sPronounPosObjFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb70[];

extern "C" void sub_14174c1e0() {
    DestroySetting<GameSettings>(sPronounPosObjFemale_Setting);
}
