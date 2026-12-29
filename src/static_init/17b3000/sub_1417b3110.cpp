// name: Setting_fDRClampOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04f0 is the setting "fDRClampOffset:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04f0[];

extern "C" void sub_1417b3110() {
    DestroySetting<IniSettings>(fDRClampOffset_Display_Setting);
}
