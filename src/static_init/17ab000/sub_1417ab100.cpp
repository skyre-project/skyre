// name: Setting_fUIPlayerSceneLight3DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc038 is the setting "fUIPlayerSceneLight3DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc038[];

extern "C" void sub_1417ab100() {
    DestroySetting<IniSettings>(DAT_1420bc038);
}
