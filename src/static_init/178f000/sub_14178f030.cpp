// name: Setting_bReflectLODObjects_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3890 is the setting "bReflectLODObjects:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3890[];

extern "C" void sub_14178f030() {
    DestroySetting<IniSettings>(bReflectLODObjects_Water_Setting);
}
