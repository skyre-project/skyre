// name: Setting_fNoLODFarDistanceMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf978 is the setting "fNoLODFarDistanceMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf978[];

extern "C" void sub_1417b2890() {
    DestroySetting<IniSettings>(fNoLODFarDistanceMax_Display_Setting);
}
