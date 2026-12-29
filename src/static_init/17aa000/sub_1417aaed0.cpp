// name: Setting_fUIPlayerSceneLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf60 is the setting "fUIPlayerSceneLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf60[];

extern "C" void sub_1417aaed0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2DiffuseColorG_Interface_Setting);
}
