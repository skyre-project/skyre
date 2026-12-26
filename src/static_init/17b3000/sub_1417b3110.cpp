// name: Setting_fDRClampOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04f0 is the setting "fDRClampOffset:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d04f0[];

extern "C" void sub_1417b3110() {
    DestroySetting<IniSettings>(DAT_1420d04f0);
}
