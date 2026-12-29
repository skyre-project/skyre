// name: Setting_iClassBattlemage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a20 is the setting "iClassBattlemage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a20[];

extern "C" void sub_1417754c0() {
    DestroySetting<GameSettings>(iClassBattlemage_Setting);
}
