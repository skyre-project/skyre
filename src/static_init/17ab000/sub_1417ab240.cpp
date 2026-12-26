// name: Setting_fUIPlayerSceneLight3Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc050 is the setting "fUIPlayerSceneLight3Radius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc050[];

extern "C" void sub_1417ab240() {
    DestroySetting<IniSettings>(DAT_1420bc050);
}
