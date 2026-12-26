// name: Setting_fUIPlayerSceneLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf48 is the setting "fUIPlayerSceneLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf48[];

extern "C" void sub_1417aaf20() {
    DestroySetting<IniSettings>(DAT_1420bbf48);
}
