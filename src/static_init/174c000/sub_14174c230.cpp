// name: Setting_sPronounPosObjMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb58 is the setting "sPronounPosObjMale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb58[];

extern "C" void sub_14174c230() {
    DestroySetting<GameSettings>(sPronounPosObjMale_Setting);
}
