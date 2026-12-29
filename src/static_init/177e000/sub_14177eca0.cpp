// name: Setting_sElven_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb58 is the setting "sElven")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb58[];

extern "C" void sub_14177eca0() {
    DestroySetting<GameSettings>(sElven_Setting);
}
