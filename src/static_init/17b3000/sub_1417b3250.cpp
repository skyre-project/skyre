// name: Setting_fIncreaseDRMilliseconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04c0 is the setting "fIncreaseDRMilliseconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04c0[];

extern "C" void sub_1417b3250() {
    DestroySetting<IniSettings>(fIncreaseDRMilliseconds_Display_Setting);
}
