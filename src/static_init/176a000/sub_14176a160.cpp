// name: Setting_fUnarmedNPCDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7878 is the setting "fUnarmedNPCDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7878[];

extern "C" void sub_14176a160() {
    DestroySetting<GameSettings>(fUnarmedNPCDPSMult_Setting);
}
