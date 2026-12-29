// name: Setting_sHairColor7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf30 is the setting "sHairColor7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf30[];

extern "C" void sub_141780320() {
    DestroySetting<GameSettings>(sHairColor7_Setting);
}
