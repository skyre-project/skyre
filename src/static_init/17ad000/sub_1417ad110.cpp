// name: Setting_fActorLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc890 is the setting "fActorLODMin:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc890[];

extern "C" void sub_1417ad110() {
    DestroySetting<IniSettings>(DAT_1420bc890);
}
