// name: Setting_fWorldMapFocalDepth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc618 is the setting "fWorldMapFocalDepth:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc618[];

extern "C" void sub_1417ac9c0() {
    DestroySetting<IniSettings>(fWorldMapFocalDepth_MapMenu_Setting);
}
