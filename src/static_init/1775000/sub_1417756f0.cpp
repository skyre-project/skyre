// name: Setting_iClassNightblade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a68 is the setting "iClassNightblade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a68[];

extern "C" void sub_1417756f0() {
    DestroySetting<GameSettings>(iClassNightblade_Setting);
}
