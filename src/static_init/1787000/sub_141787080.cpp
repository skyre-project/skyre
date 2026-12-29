// name: Setting_sSearch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad290 is the setting "sSearch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad290[];

extern "C" void sub_141787080() {
    DestroySetting<GameSettings>(sSearch_Setting);
}
