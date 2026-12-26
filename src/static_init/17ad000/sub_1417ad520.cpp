// name: Setting_fObjectLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc830 is the setting "fObjectLODMin:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc830[];

extern "C" void sub_1417ad520() {
    DestroySetting<IniSettings>(DAT_1420bc830);
}
