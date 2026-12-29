// name: Setting_iNumberGuardsCrimeResponse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd98 is the setting "iNumberGuardsCrimeResponse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fd98[];

extern "C" void sub_141757880() {
    DestroySetting<GameSettings>(iNumberGuardsCrimeResponse_Setting);
}
