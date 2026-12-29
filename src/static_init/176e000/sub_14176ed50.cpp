// name: Setting_fCrimeDispPersonal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e68 is the setting "fCrimeDispPersonal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e68[];

extern "C" void sub_14176ed50() {
    DestroySetting<GameSettings>(fCrimeDispPersonal_Setting);
}
