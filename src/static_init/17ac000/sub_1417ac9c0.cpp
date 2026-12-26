// name: Setting_fWorldMapFocalDepth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc618 is the setting "fWorldMapFocalDepth:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc618[];

extern "C" void sub_1417ac9c0() {
    DestroySetting<IniSettings>(DAT_1420bc618);
}
