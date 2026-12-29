// name: Setting_sLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abda8 is the setting "sLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abda8[];

extern "C" void sub_141780fa0() {
    DestroySetting<GameSettings>(sLarge_Setting);
}
