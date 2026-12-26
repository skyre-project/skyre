// name: Setting_fNoLODFarDistanceMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf960 is the setting "fNoLODFarDistanceMin:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf960[];

extern "C" void sub_1417b28e0() {
    DestroySetting<IniSettings>(DAT_1420cf960);
}
