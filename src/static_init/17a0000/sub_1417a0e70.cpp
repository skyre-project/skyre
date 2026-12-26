// name: Setting_fVATSLightElevation_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9578 is the setting "fVATSLightElevation:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9578[];

extern "C" void sub_1417a0e70() {
    DestroySetting<IniSettings>(DAT_1420b9578);
}
