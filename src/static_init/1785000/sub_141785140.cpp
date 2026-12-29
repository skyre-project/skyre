// name: Setting_sRSMFace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae238 is the setting "sRSMFace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae238[];

extern "C" void sub_141785140() {
    DestroySetting<GameSettings>(sRSMFace_Setting);
}
