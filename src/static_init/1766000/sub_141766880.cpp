// name: Setting_fDecapitateBloodTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6768 is the setting "fDecapitateBloodTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6768[];

extern "C" void sub_141766880() {
    DestroySetting<GameSettings>(fDecapitateBloodTime_Setting);
}
