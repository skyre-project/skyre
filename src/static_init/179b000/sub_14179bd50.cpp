// name: Setting_fDDOFFocusDelay_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73d8 is the setting "fDDOFFocusDelay:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73d8[];

extern "C" void sub_14179bd50() {
    DestroySetting<IniSettings>(fDDOFFocusDelay_Display_Setting);
}
