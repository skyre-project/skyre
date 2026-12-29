// name: Setting_fEncumberedReminderTimer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b76b8 is the setting "fEncumberedReminderTimer:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b76b8[];

extern "C" void sub_14179bee0() {
    DestroySetting<IniSettings>(fEncumberedReminderTimer_General_Setting);
}
