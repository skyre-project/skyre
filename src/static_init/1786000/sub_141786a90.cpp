// name: Setting_sSaveFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac558 is the setting "sSaveFailed")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac558[];

extern "C" void sub_141786a90() {
    DestroySetting<GameSettings>(DAT_1420ac558);
}
