// name: Setting_sDiscoveredText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc78 is the setting "sDiscoveredText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc78[];

extern "C" void sub_14177e5c0() {
    DestroySetting<GameSettings>(sDiscoveredText_Setting);
}
