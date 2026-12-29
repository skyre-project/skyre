// name: Setting_fTweenShortRepeatRate_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bba68 is the setting "fTweenShortRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba68[];
extern "C" void dtor_1417aa010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be3b0() throw(...) {
    AddSetting<IniSettings>(fTweenShortRepeatRate_Interface_Setting);
    atexit(dtor_1417aa010);
}
