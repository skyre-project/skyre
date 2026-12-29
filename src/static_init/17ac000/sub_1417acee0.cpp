// name: Setting_bSaveOnPause_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7d0 is the setting "bSaveOnPause")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc7d0[];

extern "C" void sub_1417acee0() {
    DestroySetting<IniPrefSettings>(bSaveOnPause_Setting);
}
