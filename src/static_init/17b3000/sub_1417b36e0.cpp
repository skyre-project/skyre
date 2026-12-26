// name: Setting_fTimePerSubStep_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17c0 is the setting "fTimePerSubStep:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d17c0[];

extern "C" void sub_1417b36e0() {
    DestroySetting<IniSettings>(DAT_1420d17c0);
}
