// name: Setting_fJournalLongRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc990 is the setting "fJournalLongRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc990[];

extern "C" void sub_1417ad5c0() {
    DestroySetting<IniSettings>(fJournalLongRepeatRate_Interface_Setting);
}
