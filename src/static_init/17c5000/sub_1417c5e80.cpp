// name: Setting_fDynamicDOFFarRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f60 is the setting "fDynamicDOFFarRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f60[];

extern "C" void sub_1417c5e80() {
    DestroySetting<IniSettings>(fDynamicDOFFarRange_Display_Setting);
}
