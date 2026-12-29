// name: Setting_bEnableStippleFade_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cc8 is the setting "bEnableStippleFade:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cc8[];

extern "C" void sub_1417c1890() {
    DestroySetting<IniSettings>(bEnableStippleFade_Display_Setting);
}
