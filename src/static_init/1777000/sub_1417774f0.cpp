// name: Setting_fMagicBarrierSpacing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab958 is the setting "fMagicBarrierSpacing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab958[];

extern "C" void sub_1417774f0() {
    DestroySetting<GameSettings>(fMagicBarrierSpacing_Setting);
}
