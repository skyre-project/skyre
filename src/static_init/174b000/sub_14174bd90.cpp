// name: Setting_iEyeMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c918 is the setting "iEyeMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c918[];

extern "C" void sub_14174bd90() {
    DestroySetting<GameSettings>(iEyeMorphCount_Setting);
}
