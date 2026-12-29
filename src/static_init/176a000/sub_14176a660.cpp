// name: Setting_fVATSGrenadeDistAimZMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5598 is the setting "fVATSGrenadeDistAimZMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5598[];

extern "C" void sub_14176a660() {
    DestroySetting<GameSettings>(fVATSGrenadeDistAimZMult_Setting);
}
