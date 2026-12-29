// name: Setting_sFileTypeGame_Voice_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209cd50 is the setting "sFileTypeGame:Voice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cd50[];

extern "C" void sub_14174cce0() {
    DestroySetting<IniSettings>(sFileTypeGame_Voice_Setting);
}
