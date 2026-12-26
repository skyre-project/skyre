// name: Setting_fUnsupportedGravMult_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2580 is the setting "fUnsupportedGravMult:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2580[];

extern "C" void sub_1417b51e0() {
    DestroySetting<IniSettings>(DAT_1420d2580);
}
