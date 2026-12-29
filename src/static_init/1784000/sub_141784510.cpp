// name: Setting_sQuestAddedText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abee0 is the setting "sQuestAddedText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abee0[];

extern "C" void sub_141784510() {
    DestroySetting<GameSettings>(sQuestAddedText_Setting);
}
