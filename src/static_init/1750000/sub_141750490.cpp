// name: Setting_fAIMinGreetingDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffc0 is the setting "fAIMinGreetingDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffc0[];

extern "C" void sub_141750490() {
    DestroySetting<GameSettings>(fAIMinGreetingDistance_Setting);
}
