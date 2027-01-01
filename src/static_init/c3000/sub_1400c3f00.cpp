// name: Setting_fJournalShortRepeatRate_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc978 is the setting "fJournalShortRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc978[];
extern "C" void dtor_1417ad610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3f00() throw(...) {
    AddSetting<IniSettings>(desc_1420bc978);
    atexit(dtor_1417ad610);
}
