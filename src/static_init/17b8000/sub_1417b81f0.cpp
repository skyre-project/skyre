// name: Setting_uPersistentUuidData3_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d50a8 is the setting "uPersistentUuidData3:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420d50a8[];

extern "C" void sub_1417b81f0() {
    DestroySetting<IniPrefSettings>(DAT_1420d50a8);
}
