// name: Setting_fMinDistanceUseHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8af0 is the setting "fMinDistanceUseHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8af0[];

extern "C" void sub_1417712d0() {
    DestroySetting<GameSettings>(fMinDistanceUseHorse_Setting);
}
