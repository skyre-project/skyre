// name: Setting_sTakeAll_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad500 is the setting "sTakeAll")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad500[];

extern "C" void sub_141788250() {
    DestroySetting<GameSettings>(DAT_1420ad500);
}
