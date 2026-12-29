// name: Setting_fUIPlayerSceneLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf00 is the setting "fUIPlayerSceneLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf00[];

extern "C" void sub_1417ab010() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2X_Interface_Setting);
}
