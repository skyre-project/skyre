// name: Setting_sContinue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf40 is the setting "sContinue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abf40[];

extern "C" void sub_14177db70() {
    DestroySetting<GameSettings>(sContinue_Setting);
}
