// name: Setting_uPersistentUuidData1_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5078 is the setting "uPersistentUuidData1:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5078[];
extern "C" void dtor_1417b8150();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6480() throw(...) {
    AddSetting<IniPrefSettings>(uPersistentUuidData1_Bethesda_net_Setting);
    crt_atexit(dtor_1417b8150);
}
