// name: Setting_sHolidayMerchantsFestival_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a480 is the setting "sHolidayMerchantsFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a480[];
extern "C" void Setting_sHolidayMerchantsFestival_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013a40() throw(...) {
    AddSetting<GameSettings>(sHolidayMerchantsFestival_Setting);
    crt_atexit(Setting_sHolidayMerchantsFestival_AtExit);
}
