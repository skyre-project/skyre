// name: Setting_sSexFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae988 is the setting "sSexFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae988[];

extern "C" void sub_141787260() {
    DestroySetting<GameSettings>(sSexFemale_Setting);
}
