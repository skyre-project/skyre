// name: Setting_fUIPlayerSceneLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf78 is the setting "fUIPlayerSceneLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf78[];

extern "C" void sub_1417aae80() {
    DestroySetting<IniSettings>(DAT_1420bbf78);
}
