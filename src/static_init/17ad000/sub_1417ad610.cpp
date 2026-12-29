// name: Setting_fJournalShortRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc978 is the setting "fJournalShortRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc978[];

extern "C" void sub_1417ad610() {
    DestroySetting<IniSettings>(fJournalShortRepeatRate_Interface_Setting);
}
