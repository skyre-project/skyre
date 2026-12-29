// name: Setting_iLocation_Y_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d02f8 is the setting "iLocation Y:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02f8[];

extern "C" void sub_1417b3490() {
    DestroySetting<IniSettings>(iLocation_Y_Display_Setting);
}
