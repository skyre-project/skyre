// name: Setting_fLightLODStartFade_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ab8 is the setting "fLightLODStartFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ab8[];

extern "C" void sub_1417c15f0() {
    DestroySetting<IniPrefSettings>(fLightLODStartFade_Display_Setting);
}
