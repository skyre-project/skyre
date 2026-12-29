// name: Setting_sName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad590 is the setting "sName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad590[];

extern "C" void sub_1417823a0() {
    DestroySetting<GameSettings>(sName_Setting);
}
