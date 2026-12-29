// name: Setting_sNoFastTravelHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7f8 is the setting "sNoFastTravelHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af7f8[];

extern "C" void sub_141782850() {
    DestroySetting<GameSettings>(sNoFastTravelHostileActorsNear_Setting);
}
