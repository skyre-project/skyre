// name: Setting_bUpsellOwned_General_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5268 is the setting "bUpsellOwned:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5268[];

extern "C" void sub_141793520() {
    DestroySetting<IniPrefSettings>(bUpsellOwned_General_Setting);
}
