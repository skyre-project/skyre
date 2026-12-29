// name: Setting_bReflectLODTrees_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b38a8 is the setting "bReflectLODTrees:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b38a8[];

extern "C" void sub_14178f080() {
    DestroySetting<IniSettings>(bReflectLODTrees_Water_Setting);
}
