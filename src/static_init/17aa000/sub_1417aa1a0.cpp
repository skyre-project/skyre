// name: Setting_fBookLight2DimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbdb0 is the setting "fBookLight2DimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbdb0[];

extern "C" void sub_1417aa1a0() {
    DestroySetting<IniSettings>(DAT_1420bbdb0);
}
