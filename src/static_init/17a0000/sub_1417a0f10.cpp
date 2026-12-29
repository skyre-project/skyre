// name: Setting_fVATSLightLevelMin_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9518 is the setting "fVATSLightLevelMin:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9518[];

extern "C" void sub_1417a0f10() {
    DestroySetting<IniSettings>(fVATSLightLevelMin_VATS_Setting);
}
