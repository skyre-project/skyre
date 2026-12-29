// name: Setting_fUnarmedCreatureDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7890 is the setting "fUnarmedCreatureDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7890[];

extern "C" void sub_14176a0c0() {
    DestroySetting<GameSettings>(fUnarmedCreatureDPSMult_Setting);
}
