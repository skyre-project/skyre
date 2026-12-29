// name: Setting_uMaxSizeForCachedSound_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c48 is the setting "uMaxSizeForCachedSound:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c48[];

extern "C" void sub_141797380() {
    DestroySetting<IniSettings>(uMaxSizeForCachedSound_Audio_Setting);
}
