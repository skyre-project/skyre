// name: Setting_fDRClampOffsetNeo_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0508 is the setting "fDRClampOffsetNeo:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fDRClampOffsetNeo_Display[];

extern "C" void sub_1417b3160() {
    DestroySetting<IniSettings>(Setting_fDRClampOffsetNeo_Display);
}
