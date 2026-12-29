// name: Setting_fMagicDualCastingCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbc8 is the setting "fMagicDualCastingCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbc8[];

extern "C" void sub_141777c20() {
    DestroySetting<GameSettings>(fMagicDualCastingCostBase_Setting);
}
