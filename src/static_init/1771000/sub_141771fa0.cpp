// name: Setting_fPersAdmirePers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8040 is the setting "fPersAdmirePers")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8040[];

extern "C" void sub_141771fa0() {
    DestroySetting<GameSettings>(fPersAdmirePers_Setting);
}
