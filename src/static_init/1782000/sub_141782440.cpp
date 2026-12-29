// name: Setting_sNewSave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae460 is the setting "sNewSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae460[];

extern "C" void sub_141782440() {
    DestroySetting<GameSettings>(sNewSave_Setting);
}
