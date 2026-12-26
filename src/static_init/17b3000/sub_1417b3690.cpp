// name: Setting_fMaxTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1778 is the setting "fMaxTime:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1778[];

extern "C" void sub_1417b3690() {
    DestroySetting<IniSettings>(DAT_1420d1778);
}
