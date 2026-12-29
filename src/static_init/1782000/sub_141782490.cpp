// name: Setting_sNext_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abce8 is the setting "sNext")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abce8[];

extern "C" void sub_141782490() {
    DestroySetting<GameSettings>(sNext_Setting);
}
