// name: Setting_bAddBipedWhenKeyframed_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077820 is the setting "bAddBipedWhenKeyframed:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_142077820[];

extern "C" void sub_14173eba0() {
    DestroySetting<IniSettings>(DAT_142077820);
}
