// name: Setting_sNoWaitHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af300 is the setting "sNoWaitHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af300[];

extern "C" void sub_1417831b0() {
    DestroySetting<GameSettings>(sNoWaitHostileActorsNear_Setting);
}
