// name: Setting_iTrespassWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0770 is the setting "iTrespassWarnings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0770[];

extern "C" void sub_141757e70() {
    DestroySetting<GameSettings>(iTrespassWarnings_Setting);
}
