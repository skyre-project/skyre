// name: Setting_bUpsellOwned_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5268 is the setting "bUpsellOwned:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5268[];
extern "C" void Setting_bUpsellOwned_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140099d10() throw(...) {
    AddSetting<IniPrefSettings>(bUpsellOwned_General_Setting);
    crt_atexit(Setting_bUpsellOwned_General_AtExit);
}
