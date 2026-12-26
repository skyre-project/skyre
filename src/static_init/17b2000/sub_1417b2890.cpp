// name: Setting_fNoLODFarDistanceMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf978 is the setting "fNoLODFarDistanceMax:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf978[];

extern "C" void sub_1417b2890() {
    DestroySetting<IniSettings>(DAT_1420cf978);
}
