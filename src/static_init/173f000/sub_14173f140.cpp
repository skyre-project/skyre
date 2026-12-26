// name: Setting_fMoveLimitMass_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077808 is the setting "fMoveLimitMass:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_142077808[];

extern "C" void sub_14173f140() {
    DestroySetting<IniSettings>(DAT_142077808);
}
