// name: Setting_fJournalShortRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc978 is the setting "fJournalShortRepeatRate:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc978[];

extern "C" void sub_1417ad610() {
    DestroySetting<IniSettings>(DAT_1420bc978);
}
