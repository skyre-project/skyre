// name: Setting_fVATSLightDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9560 is the setting "fVATSLightDistance:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9560[];

extern "C" void sub_1417a0e20() {
    DestroySetting<IniSettings>(DAT_1420b9560);
}
