// name: Setting_sDone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdd8 is the setting "sDone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abdd8[];

extern "C" void sub_14177e660() {
    DestroySetting<GameSettings>(sDone_Setting);
}
