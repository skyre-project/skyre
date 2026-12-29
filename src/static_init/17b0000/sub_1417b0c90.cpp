// name: Setting_bUseVariableCache_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5d28 is the setting "bUseVariableCache:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5d28[];

extern "C" void sub_1417b0c90() {
    DestroySetting<IniSettings>(bUseVariableCache_Animation_Setting);
}
