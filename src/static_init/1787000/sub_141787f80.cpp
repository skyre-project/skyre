// name: Setting_sStudded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbd0 is the setting "sStudded")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afbd0[];

extern "C" void sub_141787f80() {
    DestroySetting<GameSettings>(sStudded_Setting);
}
