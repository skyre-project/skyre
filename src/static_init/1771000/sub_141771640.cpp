// name: Setting_fNPCAttributeHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86a0 is the setting "fNPCAttributeHealthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a86a0[];

extern "C" void sub_141771640() {
    DestroySetting<GameSettings>(fNPCAttributeHealthMult_Setting);
}
