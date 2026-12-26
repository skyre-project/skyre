// name: Setting_fNoLODFarDistancePct_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf990 is the setting "fNoLODFarDistancePct:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf990[];

extern "C" void sub_1417b2930() {
    DestroySetting<IniSettings>(DAT_1420cf990);
}
