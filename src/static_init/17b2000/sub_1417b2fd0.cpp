// name: Setting_bUseDeviceDebug_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03b8 is the setting "bUseDeviceDebug:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03b8[];

extern "C" void sub_1417b2fd0() {
    DestroySetting<IniSettings>(bUseDeviceDebug_Display_Setting);
}
