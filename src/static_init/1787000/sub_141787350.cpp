// name: Setting_sSexMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae970 is the setting "sSexMale")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae970[];

extern "C" void sub_141787350() {
    DestroySetting<GameSettings>(DAT_1420ae970);
}
