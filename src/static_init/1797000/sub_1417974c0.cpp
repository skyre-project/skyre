// name: Setting_uiMaxAudioCacheSize_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ca8 is the setting "uiMaxAudioCacheSize:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ca8[];

extern "C" void sub_1417974c0() {
    DestroySetting<IniSettings>(DAT_1420b5ca8);
}
