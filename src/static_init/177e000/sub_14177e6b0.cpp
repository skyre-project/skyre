// name: Setting_sDownload_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea00 is the setting "sDownload")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea00[];

extern "C" void sub_14177e6b0() {
    DestroySetting<GameSettings>(sDownload_Setting);
}
