// name: Setting_sSaveGameContentIsMissing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac228 is the setting "sSaveGameContentIsMissing")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac228[];

extern "C" void sub_141786ae0() {
    DestroySetting<GameSettings>(DAT_1420ac228);
}
