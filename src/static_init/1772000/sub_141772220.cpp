// name: Setting_fPersBoastPers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8280 is the setting "fPersBoastPers")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8280[];

extern "C" void sub_141772220() {
    DestroySetting<GameSettings>(fPersBoastPers_Setting);
}
