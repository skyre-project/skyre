// name: Setting_sBloodParticleMeleeDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6708 is the setting "sBloodParticleMeleeDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6708[];

extern "C" void sub_14176d900() {
    DestroySetting<GameSettings>(sBloodParticleMeleeDefault_Setting);
}
