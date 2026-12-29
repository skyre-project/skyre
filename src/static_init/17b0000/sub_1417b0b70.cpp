// name: Setting_bRandomizeGraphSeed_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5cc0 is the setting "bRandomizeGraphSeed:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5cc0[];

extern "C" void sub_1417b0b70() {
    DestroySetting<IniSettings>(bRandomizeGraphSeed_Animation_Setting);
}
