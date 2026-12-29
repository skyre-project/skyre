// name: Setting_bCompileOnRender_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9678 is the setting "bCompileOnRender:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9678[];

extern "C" void sub_1417c7110() {
    DestroySetting<IniSettings>(bCompileOnRender_Display_Setting);
}
