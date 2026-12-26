// name: Setting_fUIPlayerSceneLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf00 is the setting "fUIPlayerSceneLight2X:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf00[];

extern "C" void sub_1417ab010() {
    DestroySetting<IniSettings>(DAT_1420bbf00);
}
