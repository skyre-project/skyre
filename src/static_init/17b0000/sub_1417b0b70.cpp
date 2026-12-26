// name: Setting_bRandomizeGraphSeed_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5cc0 is the setting "bRandomizeGraphSeed:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5cc0[];

extern "C" void sub_1417b0b70() {
    DestroySetting<IniSettings>(DAT_1420c5cc0);
}
