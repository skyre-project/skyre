// name: Setting_iSnowNoiseTextureSize_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89f8 is the setting "iSnowNoiseTextureSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89f8[];

extern "C" void sub_1417c4d90() {
    DestroySetting<IniSettings>(iSnowNoiseTextureSize_Setting);
}
