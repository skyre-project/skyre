// name: Setting_uPersistentUuidData3_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d50a8 is the setting "uPersistentUuidData3:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d50a8[];
extern "C" void dtor_1417b81f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6560() throw(...) {
    AddSetting<IniPrefSettings>(uPersistentUuidData3_Bethesda_net_Setting);
    crt_atexit(dtor_1417b81f0);
}
