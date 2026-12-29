// name: Setting_fUnsupportedGravMult_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2580 is the setting "fUnsupportedGravMult:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2580[];

extern "C" void sub_1417b51e0() {
    DestroySetting<IniSettings>(fUnsupportedGravMult_HAVOK_Setting);
}
