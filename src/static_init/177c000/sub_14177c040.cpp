// name: Setting_sAllItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad680 is the setting "sAllItems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad680[];

extern "C" void sub_14177c040() {
    DestroySetting<GameSettings>(sAllItems_Setting);
}
