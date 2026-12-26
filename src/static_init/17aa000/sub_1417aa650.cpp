// name: Setting_fInventoryLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbd0 is the setting "fInventoryLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbbd0[];

extern "C" void sub_1417aa650() {
    DestroySetting<IniSettings>(DAT_1420bbbd0);
}
