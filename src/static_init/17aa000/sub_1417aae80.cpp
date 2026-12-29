// name: Setting_fUIPlayerSceneLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf78 is the setting "fUIPlayerSceneLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf78[];

extern "C" void sub_1417aae80() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2DiffuseColorB_Interface_Setting);
}
