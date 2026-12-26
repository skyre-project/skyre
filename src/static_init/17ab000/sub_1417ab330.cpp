// name: Setting_fUIPlayerSceneLight3Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbff0 is the setting "fUIPlayerSceneLight3Z:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbff0[];

extern "C" void sub_1417ab330() {
    DestroySetting<IniSettings>(DAT_1420bbff0);
}
