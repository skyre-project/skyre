// name: Setting_fJournalLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc990 is the setting "fJournalLongRepeatRate:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc990[];

extern "C" void sub_1417ad5c0() {
    DestroySetting<IniSettings>(DAT_1420bc990);
}
