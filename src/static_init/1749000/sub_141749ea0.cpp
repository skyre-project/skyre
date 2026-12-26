// name: Setting_iMessageBoxMaxItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207e2e0 is the setting "iMessageBoxMaxItems")
#include "types/SettingInit.h"
extern "C" char DAT_14207e2e0[];

extern "C" void sub_141749ea0() {
    DestroySetting<GameSettings>(DAT_14207e2e0);
}
