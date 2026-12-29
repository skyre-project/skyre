// name: Setting_sHolidayTalesAndTallows_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a4c8 is the setting "sHolidayTalesAndTallows")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a4c8[];
extern "C" void Setting_sHolidayTalesAndTallows_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013dc0() throw(...) {
    AddSetting<GameSettings>(sHolidayTalesAndTallows_Setting);
    crt_atexit(Setting_sHolidayTalesAndTallows_AtExit);
}
