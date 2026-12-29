// name: Setting_sNo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abca0 is the setting "sNo")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abca0[];

extern "C" void sub_1417824e0() {
    DestroySetting<GameSettings>(sNo_Setting);
}
