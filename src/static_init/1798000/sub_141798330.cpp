// name: Setting_bUseSPUGenerate_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c08 is the setting "bUseSPUGenerate:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c08[];

extern "C" void sub_141798330() {
    DestroySetting<IniSettings>(bUseSPUGenerate_Animation_Setting);
}
