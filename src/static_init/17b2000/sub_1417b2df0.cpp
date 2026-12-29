// name: Setting_bBorderless_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0328 is the setting "bBorderless:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0328[];

extern "C" void sub_1417b2df0() {
    DestroySetting<IniPrefSettings>(bBorderless_Display_Setting);
}
