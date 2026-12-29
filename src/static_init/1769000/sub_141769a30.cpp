// name: Setting_fStaggerBlockingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6168 is the setting "fStaggerBlockingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6168[];

extern "C" void sub_141769a30() {
    DestroySetting<GameSettings>(fStaggerBlockingMult_Setting);
}
