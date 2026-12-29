// name: Setting_fTalkingDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06e0 is the setting "fTalkingDistance:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06e0[];

extern "C" void sub_141789f40() {
    DestroySetting<IniSettings>(fTalkingDistance_LOD_Setting);
}
