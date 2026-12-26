// name: Setting_fUnarmedDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78a8 is the setting "fUnarmedDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a78a8[];

extern "C" void sub_14176a110() {
    DestroySetting<GameSettings>(DAT_1420a78a8);
}
