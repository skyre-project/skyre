// name: Setting_fUIPlayerSceneLight3Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfd8 is the setting "fUIPlayerSceneLight3Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbfd8[];

extern "C" void sub_1417ab2e0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight3Y_Interface_Setting);
}
