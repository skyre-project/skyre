// name: Setting_sHolidayWitchesFestival_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a4e0 is the setting "sHolidayWitchesFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a4e0[];
extern "C" void Setting_sHolidayWitchesFestival_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013ea0() throw(...) {
    AddSetting<GameSettings>(sHolidayWitchesFestival_Setting);
    crt_atexit(Setting_sHolidayWitchesFestival_AtExit);
}
