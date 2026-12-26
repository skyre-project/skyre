// name: Setting_fUIPlayerSceneLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe40 is the setting "fUIPlayerSceneLightX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbe40[];

extern "C" void sub_1417ab510() {
    DestroySetting<IniSettings>(DAT_1420bbe40);
}
