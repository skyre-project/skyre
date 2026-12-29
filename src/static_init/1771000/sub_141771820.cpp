// name: Setting_fObjectHitTwoHandReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b58 is the setting "fObjectHitTwoHandReach")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b58[];

extern "C" void sub_141771820() {
    DestroySetting<GameSettings>(fObjectHitTwoHandReach_Setting);
}
