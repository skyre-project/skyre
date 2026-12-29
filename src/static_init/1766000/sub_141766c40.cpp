// name: Setting_fFleeDoneDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e50 is the setting "fFleeDoneDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e50[];

extern "C" void sub_141766c40() {
    DestroySetting<GameSettings>(fFleeDoneDistanceInterior_Setting);
}
