// name: Setting_bPreventHavokAddAll_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc78 is the setting "bPreventHavokAddAll:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bc78[];

extern "C" void sub_141749350() {
    DestroySetting<IniSettings>(bPreventHavokAddAll_HAVOK_Setting);
}
