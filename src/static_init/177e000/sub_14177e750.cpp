// name: Setting_sDownloadsNotAvail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1e8 is the setting "sDownloadsNotAvail")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1e8[];

extern "C" void sub_14177e750() {
    DestroySetting<GameSettings>(sDownloadsNotAvail_Setting);
}
