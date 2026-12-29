// name: Setting_sSaveGameNoMasterFilesFound_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac378 is the setting "sSaveGameNoMasterFilesFound")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac378[];

extern "C" void sub_141786cc0() {
    DestroySetting<GameSettings>(sSaveGameNoMasterFilesFound_Setting);
}
