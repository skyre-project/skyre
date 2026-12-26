// name: Setting_fCrimeDispMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e08 is the setting "fCrimeDispMurder")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8e08[];

extern "C" void sub_14176ed00() {
    DestroySetting<GameSettings>(DAT_1420a8e08);
}
