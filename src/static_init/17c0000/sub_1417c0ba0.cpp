// name: Setting_fLODMultTrees_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6698 is the setting "fLODMultTrees:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6698[];

extern "C" void sub_1417c0ba0() {
    DestroySetting<IniSettings>(DAT_1420d6698);
}
