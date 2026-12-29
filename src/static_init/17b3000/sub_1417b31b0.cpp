// name: Setting_fDecreaseDRMilliseconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04a8 is the setting "fDecreaseDRMilliseconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04a8[];

extern "C" void sub_1417b31b0() {
    DestroySetting<IniSettings>(fDecreaseDRMilliseconds_Display_Setting);
}
