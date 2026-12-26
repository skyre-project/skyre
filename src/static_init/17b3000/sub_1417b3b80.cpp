// name: Setting_uMaxNumPhysicsStepsPerUpdateComplex_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18f8 is the setting "uMaxNumPhysicsStepsPerUpdateComplex:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d18f8[];

extern "C" void sub_1417b3b80() {
    DestroySetting<IniSettings>(DAT_1420d18f8);
}
