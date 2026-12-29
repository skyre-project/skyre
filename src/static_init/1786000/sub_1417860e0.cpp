// name: Setting_sRepairServicesTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3f8 is the setting "sRepairServicesTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad3f8[];

extern "C" void sub_1417860e0() {
    DestroySetting<GameSettings>(sRepairServicesTitle_Setting);
}
