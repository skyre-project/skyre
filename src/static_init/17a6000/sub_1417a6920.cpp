// name: Setting_iFavoritesDisplayTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacb0 is the setting "iFavoritesDisplayTime:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bacb0[];

extern "C" void sub_1417a6920() {
    DestroySetting<GameSettings>(DAT_1420bacb0);
}
