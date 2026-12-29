// name: Setting_fAIFleeConfBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4410 is the setting "fAIFleeConfBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4410[];

extern "C" void sub_1417617e0() {
    DestroySetting<GameSettings>(fAIFleeConfBase_Setting);
}
