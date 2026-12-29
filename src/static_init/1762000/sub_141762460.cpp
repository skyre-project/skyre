// name: Setting_fArrowWeakGravity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7470 is the setting "fArrowWeakGravity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7470[];

extern "C" void sub_141762460() {
    DestroySetting<GameSettings>(fArrowWeakGravity_Setting);
}
