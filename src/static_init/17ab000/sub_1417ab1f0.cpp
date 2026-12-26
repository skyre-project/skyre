// name: Setting_fUIPlayerSceneLight3DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc068 is the setting "fUIPlayerSceneLight3DimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc068[];

extern "C" void sub_1417ab1f0() {
    DestroySetting<IniSettings>(DAT_1420bc068);
}
