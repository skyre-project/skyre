// name: Setting_fTweenShortRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba68 is the setting "fTweenShortRepeatRate:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bba68[];

extern "C" void sub_1417aa010() {
    DestroySetting<IniSettings>(DAT_1420bba68);
}
