// name: Setting_sFileTypeSource_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd68 is the setting "sFileTypeSource:Voice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd68[];

extern "C" void sub_14174cdd0() {
    DestroySetting<IniSettings>(sFileTypeSource_Voice_Setting);
}
