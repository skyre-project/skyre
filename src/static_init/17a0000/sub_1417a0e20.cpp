// name: Setting_fVATSLightDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9560 is the setting "fVATSLightDistance:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9560[];

extern "C" void sub_1417a0e20() {
    DestroySetting<IniSettings>(fVATSLightDistance_VATS_Setting);
}
