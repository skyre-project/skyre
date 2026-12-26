// name: Setting_sDefaultPlayerName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4a8 is the setting "sDefaultPlayerName")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae4a8[];

extern "C" void sub_14177e110() {
    DestroySetting<GameSettings>(DAT_1420ae4a8);
}
