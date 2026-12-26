// name: Setting_fUIPlayerSceneLight3Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfd8 is the setting "fUIPlayerSceneLight3Y:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbfd8[];

extern "C" void sub_1417ab2e0() {
    DestroySetting<IniSettings>(DAT_1420bbfd8);
}
