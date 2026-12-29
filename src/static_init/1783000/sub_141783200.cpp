// name: Setting_sNoWaitInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af318 is the setting "sNoWaitInAir")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af318[];

extern "C" void sub_141783200() {
    DestroySetting<GameSettings>(sNoWaitInAir_Setting);
}
