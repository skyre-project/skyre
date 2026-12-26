// name: Setting_fMaxFrameCounterDifferenceToConsiderVisible_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6bf0 is the setting "fMaxFrameCounterDifferenceToConsiderVisible:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6bf0[];

extern "C" void sub_1417990b0() {
    DestroySetting<IniSettings>(DAT_1420b6bf0);
}
