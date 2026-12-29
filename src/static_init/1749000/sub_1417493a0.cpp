// name: Setting_bPreventHavokAddClutter_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc60 is the setting "bPreventHavokAddClutter:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bc60[];

extern "C" void sub_1417493a0() {
    DestroySetting<IniSettings>(bPreventHavokAddClutter_HAVOK_Setting);
}
