// name: Setting_sFileTypeSource_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd68 is the setting "sFileTypeSource:Voice")
#include "types/SettingInit.h"
extern "C" char DAT_14209cd68[];

extern "C" void sub_14174cdd0() {
    DestroySetting<IniSettings>(DAT_14209cd68);
}
