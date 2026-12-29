// name: Setting_fBribeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f660 is the setting "fBribeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f660[];

extern "C" void sub_141751750() {
    DestroySetting<GameSettings>(fBribeScale_Setting);
}
