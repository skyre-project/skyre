// name: Setting_fDamageUnarmedPenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70f8 is the setting "fDamageUnarmedPenalty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70f8[];

extern "C" void sub_1417662e0() {
    DestroySetting<GameSettings>(fDamageUnarmedPenalty_Setting);
}
