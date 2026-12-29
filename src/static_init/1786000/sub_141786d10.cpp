// name: Setting_sSaveGameOldVersion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3c0 is the setting "sSaveGameOldVersion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac3c0[];

extern "C" void sub_141786d10() {
    DestroySetting<GameSettings>(sSaveGameOldVersion_Setting);
}
