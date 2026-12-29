// name: Setting_bSaveOnWait_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7a0 is the setting "bSaveOnWait")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc7a0[];

extern "C" void sub_1417acfd0() {
    DestroySetting<IniPrefSettings>(bSaveOnWait_Setting);
}
