// name: Setting_fJournalLongRepeatRate_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc990 is the setting "fJournalLongRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc990[];
extern "C" void dtor_1417ad5c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3e80() throw(...) {
    AddSetting<IniSettings>(desc_1420bc990);
    atexit(dtor_1417ad5c0);
}
