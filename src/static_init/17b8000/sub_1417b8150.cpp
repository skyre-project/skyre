// name: Setting_uPersistentUuidData1_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5078 is the setting "uPersistentUuidData1:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5078[];

extern "C" void sub_1417b8150() {
    DestroySetting<IniPrefSettings>(uPersistentUuidData1_Bethesda_net_Setting);
}
