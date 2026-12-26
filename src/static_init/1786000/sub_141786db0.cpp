// name: Setting_sSaveNotAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac270 is the setting "sSaveNotAvailable")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac270[];

extern "C" void sub_141786db0() {
    DestroySetting<GameSettings>(DAT_1420ac270);
}
