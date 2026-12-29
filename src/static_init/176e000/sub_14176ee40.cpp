// name: Setting_fCrimeDispTresspass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e50 is the setting "fCrimeDispTresspass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e50[];

extern "C" void sub_14176ee40() {
    DestroySetting<GameSettings>(fCrimeDispTresspass_Setting);
}
