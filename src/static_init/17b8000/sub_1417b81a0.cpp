// name: Setting_uPersistentUuidData2_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5090 is the setting "uPersistentUuidData2:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5090[];

extern "C" void sub_1417b81a0() {
    DestroySetting<IniPrefSettings>(uPersistentUuidData2_Bethesda_net_Setting);
}
