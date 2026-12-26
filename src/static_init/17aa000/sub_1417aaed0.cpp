// name: Setting_fUIPlayerSceneLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf60 is the setting "fUIPlayerSceneLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf60[];

extern "C" void sub_1417aaed0() {
    DestroySetting<IniSettings>(DAT_1420bbf60);
}
