// name: Setting_sSaveGameIsCorrupt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac390 is the setting "sSaveGameIsCorrupt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac390[];

extern "C" void sub_141786c20() {
    DestroySetting<GameSettings>(sSaveGameIsCorrupt_Setting);
}
