// name: Setting_bHavokDebug_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2200 is the setting "bHavokDebug:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2200[];

extern "C" void sub_1417b4ed0() {
    DestroySetting<IniSettings>(DAT_1420d2200);
}
