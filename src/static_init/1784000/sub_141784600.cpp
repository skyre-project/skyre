// name: Setting_sQuestUpdatedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf10 is the setting "sQuestUpdatedText")
#include "types/SettingInit.h"
extern "C" char DAT_1420abf10[];

extern "C" void sub_141784600() {
    DestroySetting<GameSettings>(DAT_1420abf10);
}
