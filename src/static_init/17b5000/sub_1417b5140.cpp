// name: Setting_bUseUnsupportedCast_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2568 is the setting "bUseUnsupportedCast:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2568[];

extern "C" void sub_1417b5140() {
    DestroySetting<IniSettings>(DAT_1420d2568);
}
