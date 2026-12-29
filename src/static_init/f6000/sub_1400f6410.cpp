// name: Setting_uPersistentUuidData0_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5060 is the setting "uPersistentUuidData0:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5060[];
extern "C" void Setting_uPersistentUuidData0_Bethesda_net_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6410() throw(...) {
    AddSetting<IniPrefSettings>(uPersistentUuidData0_Bethesda_net_Setting);
    crt_atexit(Setting_uPersistentUuidData0_Bethesda_net_AtExit);
}
