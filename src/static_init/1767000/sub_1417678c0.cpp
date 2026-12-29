// name: Setting_fHandHealthMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bf8 is the setting "fHandHealthMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5bf8[];

extern "C" void sub_1417678c0() {
    DestroySetting<GameSettings>(fHandHealthMax_Setting);
}
