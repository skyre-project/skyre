// name: Setting_sSaveGameNoLongerAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3d8 is the setting "sSaveGameNoLongerAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac3d8[];

extern "C" void sub_141786c70() {
    DestroySetting<GameSettings>(sSaveGameNoLongerAvailable_Setting);
}
