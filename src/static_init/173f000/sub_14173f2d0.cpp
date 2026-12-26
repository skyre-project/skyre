// name: Setting_fMaxPickTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077838 is the setting "fMaxPickTime:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_142077838[];

extern "C" void sub_14173f2d0() {
    DestroySetting<IniSettings>(DAT_142077838);
}
