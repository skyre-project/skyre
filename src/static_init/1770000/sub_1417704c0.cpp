// name: Setting_fHostileFlyingActorExteriorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95a0 is the setting "fHostileFlyingActorExteriorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95a0[];

extern "C" void sub_1417704c0() {
    DestroySetting<GameSettings>(fHostileFlyingActorExteriorDistance_Setting);
}
