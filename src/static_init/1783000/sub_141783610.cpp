// name: Setting_sObjectInUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca50 is the setting "sObjectInUse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca50[];

extern "C" void sub_141783610() {
    DestroySetting<GameSettings>(sObjectInUse_Setting);
}
