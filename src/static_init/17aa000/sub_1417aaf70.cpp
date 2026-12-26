// name: Setting_fUIPlayerSceneLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfa8 is the setting "fUIPlayerSceneLight2DimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbfa8[];

extern "C" void sub_1417aaf70() {
    DestroySetting<IniSettings>(DAT_1420bbfa8);
}
