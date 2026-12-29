// name: Setting_fMaxTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1778 is the setting "fMaxTime:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1778[];

extern "C" void sub_1417b3690() {
    DestroySetting<IniSettings>(fMaxTime_HAVOK_Setting);
}
