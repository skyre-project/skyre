// name: Setting_fEncumberedReminderTimer_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b76b8 is the setting "fEncumberedReminderTimer:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b76b8[];
extern "C" void dtor_14179bee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a52b0() throw(...) {
    AddSetting<IniSettings>(fEncumberedReminderTimer_General_Setting);
    atexit(dtor_14179bee0);
}
