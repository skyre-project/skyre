// name: Setting_sIron_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbe8 is the setting "sIron")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afbe8[];

extern "C" void sub_1417809b0() {
    DestroySetting<GameSettings>(sIron_Setting);
}
