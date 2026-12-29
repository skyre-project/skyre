// name: Setting_fPerceptionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0848 is the setting "fPerceptionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0848[];

extern "C" void sub_141753ff0() {
    DestroySetting<GameSettings>(fPerceptionMult_Setting);
}
