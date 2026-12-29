// name: Setting_fPCBaseHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f40 is the setting "fPCBaseHealthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8f40[];

extern "C" void sub_141771910() {
    DestroySetting<GameSettings>(fPCBaseHealthMult_Setting);
}
