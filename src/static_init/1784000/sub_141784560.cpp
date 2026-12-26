// name: Setting_sQuestCompletedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abef8 is the setting "sQuestCompletedText")
#include "types/SettingInit.h"
extern "C" char DAT_1420abef8[];

extern "C" void sub_141784560() {
    DestroySetting<GameSettings>(DAT_1420abef8);
}
