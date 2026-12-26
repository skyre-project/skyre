// name: Setting_bSaveOnTravel_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7b8 is the setting "bSaveOnTravel")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc7b8[];

extern "C" void sub_1417acf80() {
    DestroySetting<IniPrefSettings>(DAT_1420bc7b8);
}
