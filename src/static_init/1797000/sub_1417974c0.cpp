// name: Setting_uiMaxAudioCacheSize_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ca8 is the setting "uiMaxAudioCacheSize:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5ca8[];

extern "C" void sub_1417974c0() {
    DestroySetting<IniSettings>(uiMaxAudioCacheSize_Audio_Setting);
}
