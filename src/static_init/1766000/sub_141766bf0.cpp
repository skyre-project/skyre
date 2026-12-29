// name: Setting_fFleeDoneDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e38 is the setting "fFleeDoneDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e38[];

extern "C" void sub_141766bf0() {
    DestroySetting<GameSettings>(fFleeDoneDistanceExterior_Setting);
}
