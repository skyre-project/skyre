// name: Setting_fVATSDOFStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53e8 is the setting "fVATSDOFStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a53e8[];

extern "C" void sub_14176a480() {
    DestroySetting<GameSettings>(fVATSDOFStrengthCap_Setting);
}
