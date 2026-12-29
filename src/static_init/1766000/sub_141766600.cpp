// name: Setting_fDeathForceMassBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75d8 is the setting "fDeathForceMassBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75d8[];

extern "C" void sub_141766600() {
    DestroySetting<GameSettings>(fDeathForceMassBase_Setting);
}
