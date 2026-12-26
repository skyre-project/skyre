// name: Setting_fActorLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc8a8 is the setting "fActorLODMax:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc8a8[];

extern "C" void sub_1417ad0c0() {
    DestroySetting<IniSettings>(DAT_1420bc8a8);
}
