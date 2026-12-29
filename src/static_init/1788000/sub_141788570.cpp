// name: Setting_sTraitsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf88 is the setting "sTraitsTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abf88[];

extern "C" void sub_141788570() {
    DestroySetting<GameSettings>(sTraitsTitle_Setting);
}
