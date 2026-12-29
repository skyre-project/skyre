// name: Setting_bHavokDebug_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2200 is the setting "bHavokDebug:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2200[];

extern "C" void sub_1417b4ed0() {
    DestroySetting<IniSettings>(bHavokDebug_HAVOK_Setting);
}
