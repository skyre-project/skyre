// name: Setting_fVATSMeleeChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a40 is the setting "fVATSMeleeChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a40[];

extern "C" void sub_14176aac0() {
    DestroySetting<GameSettings>(fVATSMeleeChanceMult_Setting);
}
