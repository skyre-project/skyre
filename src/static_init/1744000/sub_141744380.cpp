// name: Setting_sHolidayMerchantsFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a480 is the setting "sHolidayMerchantsFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a480[];

extern "C" void sub_141744380() {
    DestroySetting<GameSettings>(sHolidayMerchantsFestival_Setting);
}
