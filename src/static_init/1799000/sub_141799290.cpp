// name: Setting_fQuadrupedPitchMult_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6878 is the setting "fQuadrupedPitchMult:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6878[];

extern "C" void sub_141799290() {
    DestroySetting<IniSettings>(DAT_1420b6878);
}
