// name: Setting_sPressControl_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4f0 is the setting "sPressControl")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae4f0[];

extern "C" void sub_141784380() {
    DestroySetting<GameSettings>(sPressControl_Setting);
}
