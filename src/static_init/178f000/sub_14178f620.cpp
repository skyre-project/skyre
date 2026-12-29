// name: Setting_fTileTextureDivisor_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3908 is the setting "fTileTextureDivisor:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3908[];

extern "C" void sub_14178f620() {
    DestroySetting<IniSettings>(fTileTextureDivisor_Water_Setting);
}
