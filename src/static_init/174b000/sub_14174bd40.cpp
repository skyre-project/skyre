// name: Setting_iBrowMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c900 is the setting "iBrowMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c900[];

extern "C" void sub_14174bd40() {
    DestroySetting<GameSettings>(iBrowMorphCount_Setting);
}
