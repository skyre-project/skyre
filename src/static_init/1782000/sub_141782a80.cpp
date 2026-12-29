// name: Setting_sNoKeyDropWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af570 is the setting "sNoKeyDropWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af570[];

extern "C" void sub_141782a80() {
    DestroySetting<GameSettings>(sNoKeyDropWarning_Setting);
}
