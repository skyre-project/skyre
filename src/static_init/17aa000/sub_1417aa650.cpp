// name: Setting_fInventoryLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbd0 is the setting "fInventoryLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbbd0[];

extern "C" void sub_1417aa650() {
    DestroySetting<IniSettings>(fInventoryLight2DiffuseColorR_Interface_Setting);
}
