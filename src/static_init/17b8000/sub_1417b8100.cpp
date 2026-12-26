// name: Setting_uPersistentUuidData0_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5060 is the setting "uPersistentUuidData0:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420d5060[];

extern "C" void sub_1417b8100() {
    DestroySetting<IniPrefSettings>(DAT_1420d5060);
}
