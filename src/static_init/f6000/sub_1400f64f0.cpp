// name: Setting_uPersistentUuidData2_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5090 is the setting "uPersistentUuidData2:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5090[];
extern "C" void Setting_uPersistentUuidData2_Bethesda_net_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f64f0() throw(...) {
    AddSetting<IniPrefSettings>(uPersistentUuidData2_Bethesda_net_Setting);
    crt_atexit(Setting_uPersistentUuidData2_Bethesda_net_AtExit);
}
