// name: Setting_fDynamicDOFFarDist_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f30 is the setting "fDynamicDOFFarDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f30[];

extern "C" void sub_1417c5e30() {
    DestroySetting<IniSettings>(fDynamicDOFFarDist_Display_Setting);
}
