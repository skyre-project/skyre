// name: Setting_fDefaultWaterfallCurrentVelocity_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc90 is the setting "fDefaultWaterfallCurrentVelocity:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_14207bc90[];

extern "C" void sub_1417494c0() {
    DestroySetting<IniSettings>(DAT_14207bc90);
}
