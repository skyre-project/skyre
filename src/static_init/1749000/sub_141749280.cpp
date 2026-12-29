// name: Setting_bPrimitivesOn_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bb80 is the setting "bPrimitivesOn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bb80[];

extern "C" void sub_141749280() {
    DestroySetting<IniSettings>(bPrimitivesOn_Setting);
}
