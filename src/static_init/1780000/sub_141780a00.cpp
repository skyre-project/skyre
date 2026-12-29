// name: Setting_sItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afee8 is the setting "sItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afee8[];

extern "C" void sub_141780a00() {
    DestroySetting<GameSettings>(sItem_Setting);
}
