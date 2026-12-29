// name: Setting_sSaveGameOutOfDiskSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac258 is the setting "sSaveGameOutOfDiskSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac258[];

extern "C" void sub_141786d60() {
    DestroySetting<GameSettings>(sSaveGameOutOfDiskSpace_Setting);
}
