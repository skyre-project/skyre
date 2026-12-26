// name: Setting_bSaveOnWait_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7a0 is the setting "bSaveOnWait")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc7a0[];

extern "C" void sub_1417acfd0() {
    DestroySetting<IniPrefSettings>(DAT_1420bc7a0);
}
