// name: Setting_fUIPlayerSceneLight3X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfc0 is the setting "fUIPlayerSceneLight3X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbfc0[];

extern "C" void sub_1417ab290() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight3X_Interface_Setting);
}
