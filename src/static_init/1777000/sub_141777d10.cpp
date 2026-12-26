// name: Setting_fMagicDualCastingEffectivenessMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbb0 is the setting "fMagicDualCastingEffectivenessMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420abbb0[];

extern "C" void sub_141777d10() {
    DestroySetting<GameSettings>(DAT_1420abbb0);
}
