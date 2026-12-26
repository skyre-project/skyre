// name: Setting_bFileShowTextures_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077e08 is the setting "bFileShowTextures:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077e08[];

extern "C" void sub_141740310() {
    DestroySetting<IniSettings>(DAT_142077e08);
}
