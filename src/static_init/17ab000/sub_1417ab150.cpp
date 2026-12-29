// name: Setting_fUIPlayerSceneLight3DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc020 is the setting "fUIPlayerSceneLight3DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc020[];

extern "C" void sub_1417ab150() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight3DiffuseColorG_Interface_Setting);
}
