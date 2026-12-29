// name: Setting_sCancel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abcb8 is the setting "sCancel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abcb8[];

extern "C" void sub_14177ccc0() {
    DestroySetting<GameSettings>(sCancel_Setting);
}
