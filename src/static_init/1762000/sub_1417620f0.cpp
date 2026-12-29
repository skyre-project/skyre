// name: Setting_fArrowGravityBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7380 is the setting "fArrowGravityBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7380[];

extern "C" void sub_1417620f0() {
    DestroySetting<GameSettings>(fArrowGravityBase_Setting);
}
