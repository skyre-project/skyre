// name: Setting_fFadingFracStart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9178 is the setting "fFadingFracStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9178[];

extern "C" void sub_1417c68d0() {
    DestroySetting<IniSettings>(fFadingFracStart_Setting);
}
