// name: Setting_fPersBoastWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8268 is the setting "fPersBoastWillp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8268[];

extern "C" void sub_141772310() {
    DestroySetting<GameSettings>(fPersBoastWillp_Setting);
}
