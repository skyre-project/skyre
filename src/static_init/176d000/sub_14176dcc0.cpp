// name: Setting_fActorAnimZAdjust_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c00 is the setting "fActorAnimZAdjust")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c00[];

extern "C" void sub_14176dcc0() {
    DestroySetting<GameSettings>(fActorAnimZAdjust_Setting);
}
