// name: Setting_fVATSGrenadeSuccessMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5718 is the setting "fVATSGrenadeSuccessMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5718[];

extern "C" void sub_14176a7f0() {
    DestroySetting<GameSettings>(fVATSGrenadeSuccessMaxDistance_Setting);
}
