// name: Setting_fFleeDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e08 is the setting "fFleeDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e08[];

extern "C" void sub_141766b50() {
    DestroySetting<GameSettings>(fFleeDistanceExterior_Setting);
}
