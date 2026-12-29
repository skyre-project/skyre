// name: Setting_sQuestCompletedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abef8 is the setting "sQuestCompletedText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abef8[];

extern "C" void sub_141784560() {
    DestroySetting<GameSettings>(sQuestCompletedText_Setting);
}
