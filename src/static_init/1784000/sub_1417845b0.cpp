// name: Setting_sQuestFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf28 is the setting "sQuestFailed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abf28[];

extern "C" void sub_1417845b0() {
    DestroySetting<GameSettings>(sQuestFailed_Setting);
}
