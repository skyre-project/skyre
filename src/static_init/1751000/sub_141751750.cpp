// name: Setting_fBribeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f660 is the setting "fBribeScale")
#include "types/SettingInit.h"
extern "C" char DAT_14209f660[];

extern "C" void sub_141751750() {
    DestroySetting<GameSettings>(DAT_14209f660);
}
