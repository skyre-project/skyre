// name: Setting_bAddBipedWhenKeyframed_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077820 is the setting "bAddBipedWhenKeyframed:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077820[];

extern "C" void sub_14173eba0() {
    DestroySetting<IniSettings>(bAddBipedWhenKeyframed_HAVOK_Setting);
}
