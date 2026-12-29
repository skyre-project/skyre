// name: Setting_fTweenLongRepeatRate_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bba80 is the setting "fTweenLongRepeatRate:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba80[];
extern "C" void dtor_1417a9fc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be330() throw(...) {
    AddSetting<IniSettings>(fTweenLongRepeatRate_Interface_Setting);
    atexit(dtor_1417a9fc0);
}
